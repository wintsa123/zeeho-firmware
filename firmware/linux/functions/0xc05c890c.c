// 功能：usbfs 主要 ioctl 分发：处理 REAPURB、SUBMITURB、SETINTERFACE、CONTROL/BULK、CLAIM/DISCONNECT、RESET、streams 等命令，负责用户参数校验与拷贝。
// 名称：usbdev_ioctl
// 地址：0xc05c890c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * usbdev_ioctl(int param_1,uint param_2,code *param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  code *pcVar5;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  byte in_Q;
  byte bVar26;
  uint in_cpsr;
  undefined8 uVar27;
  undefined8 uVar28;
  code *pcStack_c0;
  code *pcStack_bc;
  uint *puStack_b8;
  undefined1 *puStack_b4;
  code *pcStack_b0;
  code *pcStack_a4;
  code *pcStack_a0;
  int iStack_9c;
  int iStack_98;
  uint *puStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  int *piStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  uint uStack_48;
  uint *apuStack_44 [2];
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_30;
  undefined4 uStack_28;

  piVar13 = *(int **)(param_1 + 0x78);
  iVar20 = *(int *)(param_1 + 0x10);
  if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
    return (undefined1 *)0xffffffff;
  }
  iVar17 = piVar13[2] + 0xa4;
  iVar18 = piVar13[2] + 0x70;
  pcStack_a4 = param_3;
  mutex_lock(iVar17);
  if (param_2 == 0x4004550c) {
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: REAPURB\n","usbdev_do_ioctl");
    }
    uStack_48 = 0;
    uStack_54 = (int *)0x0;
    apuStack_44[0] = (uint *)0x0;
    uStack_50 = *(uint *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc);
    pcStack_4c = default_wake_function + 1;
    pcStack_a0 = (code *)(piVar13 + 6);
    iStack_9c = piVar13[2];
    add_wait_queue(piVar13 + 10,&uStack_54);
    pcVar9 = pcStack_a4;
    pcStack_a4 = (code *)&uStack_54;
    while( true ) {
      **(undefined4 **)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) = 1;
      disableIRQinterrupts();
      if (pcStack_a0 != (code *)piVar13[6]) {
        piVar15 = (int *)piVar13[6];
        iVar18 = *piVar15;
        piVar8 = (int *)piVar15[1];
        *(int **)(iVar18 + 4) = piVar8;
        *piVar8 = iVar18;
        *piVar15 = (int)piVar15;
        piVar15[1] = (int)piVar15;
        if (piVar15 != (int *)0x0) goto LAB_c05c8aea;
      }
      if (piVar13 == (int *)*piVar13) break;
      piVar15 = (int *)0x0;
      if (*(int *)(piVar13[2] + 0x18) == 0) goto LAB_c05c8aea;
      if (**(int **)(*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) break;
      iVar18 = iStack_9c + 0xa4;
      mutex_unlock(iVar18);
      schedule();
      mutex_lock(iVar18);
    }
    piVar15 = (int *)0x0;
LAB_c05c8aea:
    puVar16 = (undefined4 *)pcStack_a4;
    pcStack_a4 = pcVar9;
    remove_wait_queue(piVar13 + 10,puVar16);
    **(undefined4 **)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) = 0;
    if (piVar15 == (int *)0x0) {
      if (**(int **)(*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        uVar27 = 0xfffffffc;
        goto LAB_c05c8dcc;
      }
LAB_c05c8b1a:
      mutex_unlock(iVar17);
      return (undefined1 *)0xffffffed;
    }
LAB_c05c8988:
    if (DAT_c084a508 != '\0') {
      _dev_info(piVar13[2] + 0x70,"reap %pK\n",piVar15[8]);
    }
    puVar1 = (undefined1 *)processcompl(piVar15,pcStack_a4);
    free_async(piVar15);
    goto LAB_c05c89a2;
  }
  if (param_2 == 0x4004550d) {
    cVar23 = '\0';
    cVar25 = DAT_c084a508 == '\0';
    cVar21 = '\x01';
    cVar22 = '\0';
    if (!(bool)cVar25) {
      _dev_info(iVar18,"%s: REAPURBNDELAY\n","usbdev_do_ioctl");
    }
    iVar18 = (uint)(byte)(cVar23 << 4 | cVar25 << 3 | cVar21 << 2 | cVar22 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    if (piVar13 + 6 != (int *)piVar13[6]) {
      piVar15 = (int *)piVar13[6];
      iVar6 = *piVar15;
      piVar8 = (int *)piVar15[1];
      *(int **)(iVar6 + 4) = piVar8;
      *piVar8 = iVar6;
      *piVar15 = (int)piVar15;
      piVar15[1] = (int)piVar15;
      if (piVar15 != (int *)0x0) goto LAB_c05c8988;
    }
    if ((piVar13 != (int *)*piVar13) && (*(int *)(piVar13[2] + 0x18) != 0)) {
      mutex_unlock(iVar17,iVar18);
      return (undefined1 *)0xfffffff5;
    }
    uVar27 = CONCAT44(iVar18,0xffffffed);
    goto LAB_c05c8dcc;
  }
  if ((piVar13 == (int *)*piVar13) || (piVar15 = (int *)piVar13[2], piVar15[6] == 0))
  goto LAB_c05c8b1a;
  if (0x8004551a < param_2) {
    if (param_2 != 0x802c550a) {
      if (param_2 < 0x802c550b) {
        switch(param_2) {
        case 0x80085504:
          if (DAT_c084a508 != '\0') {
            _dev_info(iVar18,"%s: SETINTERFACE\n","usbdev_do_ioctl");
          }
          puVar16 = &uStack_54;
          pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
          if (pcStack_a4 < (code *)0xfffffff8 && pcStack_a4 + 8 <= pcVar9) {
            pcVar9 = (code *)0x0;
          }
          iVar18 = 8;
          if (pcVar9 != (code *)0x0) goto LAB_c05c9a82;
          iVar18 = arm_copy_from_user(&uStack_54,pcStack_a4,8);
          puVar16 = (undefined4 *)((int)apuStack_44 + (-8 - iVar18));
          if (iVar18 != 0) goto LAB_c05c9a82;
          puVar1 = (undefined1 *)checkintf(piVar13,uStack_54);
          if (puVar1 == (undefined1 *)0x0) {
            destroy_async_on_interface(piVar13,uStack_54);
            puVar1 = (undefined1 *)usb_set_interface(piVar13[2],uStack_54,uStack_50);
          }
          break;
        default:
          goto switchD_c05c8b64_caseD_80045504;
        case 0x8008550e:
          if (DAT_c084a508 != '\0') {
            _dev_info(iVar18,"%s: DISCSIGNAL\n","usbdev_do_ioctl");
          }
          puVar16 = &uStack_54;
          iVar18 = 8;
          pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
          if (pcStack_a4 < (code *)0xfffffff8 && pcStack_a4 + 8 <= pcVar9) {
            pcVar9 = (code *)0x0;
          }
          if (pcVar9 == (code *)0x0) {
            iVar18 = arm_copy_from_user(&uStack_54,pcStack_a4,8);
            if (iVar18 == 0) {
              piVar13[0xc] = (int)uStack_54;
              piVar13[0xf] = uStack_50;
              mutex_unlock(iVar17);
              puVar1 = (undefined1 *)0x0;
              goto LAB_c05c89ae;
            }
            puVar16 = (undefined4 *)((int)apuStack_44 + (-8 - iVar18));
          }
          __memzero(puVar16,iVar18);
          mutex_unlock(iVar17);
          return (undefined1 *)0xfffffff2;
        case 0x8008551c:
          pcStack_bc = (code *)&uStack_54;
          pcStack_c0 = (code *)&uStack_58;
          puVar1 = (undefined1 *)parse_usbdevfs_streams(piVar13,pcStack_a4,&uStack_60,&uStack_5c);
          if (puVar1 == (undefined1 *)0x0) {
            destroy_async_on_interface(piVar13,*(undefined1 *)(*uStack_54 + 2));
            pcStack_c0 = (code *)0x24000c0;
            puVar1 = (undefined1 *)usb_alloc_streams(uStack_54,uStack_58,uStack_5c,uStack_60);
            kfree(uStack_58);
          }
          break;
        case 0x8008551d:
          pcStack_bc = (code *)&uStack_54;
          pcStack_c0 = (code *)&uStack_58;
          puVar1 = (undefined1 *)parse_usbdevfs_streams(piVar13,pcStack_a4,0,&uStack_5c);
          if (puVar1 == (undefined1 *)0x0) {
            destroy_async_on_interface(piVar13,*(undefined1 *)(*uStack_54 + 2));
            puVar1 = (undefined1 *)usb_free_streams(uStack_54,uStack_58,uStack_5c,0x24000c0);
            kfree(uStack_58);
          }
        }
        goto LAB_c05c89a2;
      }
      if (param_2 == 0xc0105500) {
        if (DAT_c084a508 != '\0') {
          _dev_info(iVar18,"%s: CONTROL\n","usbdev_do_ioctl");
          piVar15 = (int *)piVar13[2];
        }
        pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
        if (pcStack_a4 < (code *)0xfffffff0 && pcStack_a4 + 0x10 <= pcVar9) {
          pcVar9 = (code *)0x0;
        }
        if (pcVar9 == (code *)0x0) {
          iVar18 = arm_copy_from_user(&uStack_54,pcStack_a4,0x10);
          if (iVar18 == 0) {
            uVar27 = check_ctrlrecip(piVar13,(uint)uStack_54 & 0xff,uStack_54._1_1_,
                                     uStack_50 & 0xffff);
            iVar6 = (int)((ulonglong)uVar27 >> 0x20);
            if ((int)uVar27 == 0) {
              if (0x1000 < uStack_50._2_2_) goto LAB_c05c98ce;
              uVar27 = usbfs_increase_memory_usage(0x1088,0);
              if ((int)uVar27 == 0) {
                puVar1 = &DAT_fffffff4;
                puVar2 = (uint *)__get_free_pages(0x24000c0,0);
                if (puVar2 == (uint *)0x0) goto LAB_c05c94a0;
                pcStack_a4 = pcStack_4c;
                if (DAT_c084a508 != '\0') {
                  puStack_b8 = (uint *)(uStack_50 >> 0x10);
                  pcStack_bc = (code *)(uStack_50 & 0xffff);
                  pcStack_c0 = (code *)((uint)uStack_54 >> 0x10);
                  _dev_info(piVar15 + 0x1c,
                            "control urb: bRequestType=%02x bRequest=%02x wValue=%04x wIndex=%04x wLength=%04x\n"
                            ,(uint)uStack_54 & 0xff,uStack_54._1_1_);
                }
                if ((char)uStack_54._0_1_ < '\0') {
                  uVar10 = (uint)uStack_50._2_2_;
                  if (uVar10 != 0) {
                    uVar7 = *(uint *)(((uint)&pcStack_c0 & 0xffffe000) + 8);
                    if (!CARRY4(uStack_48,uVar10) && uStack_48 + uVar10 <= uVar7) {
                      uVar7 = 0;
                    }
                    if (uVar7 != 0) {
                      puVar1 = &DAT_ffffffea;
                      goto LAB_c05c94a0;
                    }
                  }
                  uVar10 = *piVar15 << 8 | 0x80000080;
                  if (DAT_c084a508 != '\0') {
                    puStack_b8 = (uint *)0x0;
                    puStack_b4 = (undefined1 *)0x0;
                    pcStack_bc = (code *)0x0;
                    pcStack_c0 = pcStack_a4;
                    snoop_urb_part_0(piVar15,0,uVar10);
                  }
                  mutex_unlock(piVar15 + 0x29);
                  pcStack_c0 = (code *)((uint)uStack_54 >> 0x10);
                  puStack_b4 = (undefined1 *)(uStack_50 >> 0x10);
                  pcStack_bc = (code *)(uStack_50 & 0xffff);
                  pcStack_b0 = pcStack_a4;
                  puStack_b8 = puVar2;
                  pcStack_a0 = pcStack_c0;
                  puVar1 = (undefined1 *)
                           usb_control_msg(piVar15,uVar10,uStack_54._1_1_,(uint)uStack_54 & 0xff);
                  mutex_lock(piVar15 + 0x29);
                  if (DAT_c084a508 != '\0') {
                    pcStack_c0 = (code *)((uint)puVar1 & (int)puVar1 >> 0x1f);
                    puStack_b4 = (undefined1 *)((uint)puVar1 & ~((int)puVar1 >> 0x1f));
                    pcStack_bc = (code *)0x1;
                    puStack_b8 = puVar2;
                    snoop_urb_part_0(piVar15,0,uVar10);
                  }
                  if ((int)puVar1 < 1) goto LAB_c05c945a;
                  if (uStack_50._2_2_ != 0) {
                    puVar11 = *(undefined1 **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
                    if (!CARRY4(uStack_48,(uint)puVar1) && puVar1 + uStack_48 <= puVar11) {
                      puVar11 = (undefined1 *)0x0;
                    }
                    if ((puVar11 != (undefined1 *)0x0) ||
                       (iVar18 = arm_copy_to_user(uStack_48,puVar2,puVar1), iVar18 != 0))
                    goto LAB_c05c9b9c;
                  }
                }
                else {
                  uVar10 = (uint)uStack_50._2_2_;
                  if (uVar10 == 0) {
LAB_c05c93ce:
                    uVar10 = *piVar15 << 8 | 0x80000000;
                    if (DAT_c084a508 != '\0') {
                      puStack_b4 = (undefined1 *)(uStack_50 >> 0x10);
                      pcStack_c0 = pcStack_a4;
                      pcStack_bc = (code *)0x0;
                      puStack_b8 = puVar2;
                      snoop_urb_part_0(piVar15,0,uVar10);
                    }
                    mutex_unlock(piVar15 + 0x29);
                    pcStack_bc = (code *)(uStack_50 & 0xffff);
                    puStack_b4 = (undefined1 *)(uStack_50 >> 0x10);
                    pcStack_c0 = (code *)((uint)uStack_54 >> 0x10);
                    pcStack_b0 = pcStack_a4;
                    puStack_b8 = puVar2;
                    pcStack_a0 = pcStack_bc;
                    puVar1 = (undefined1 *)
                             usb_control_msg(piVar15,*piVar15 << 8 | 0x80000000,uStack_54._1_1_,
                                             (uint)uStack_54 & 0xff);
                    mutex_lock(piVar15 + 0x29);
                    if (DAT_c084a508 != '\0') {
                      pcStack_c0 = (code *)((uint)puVar1 & (int)puVar1 >> 0x1f);
                      pcStack_bc = (code *)0x1;
                      puStack_b8 = (uint *)0x0;
                      puStack_b4 = (undefined1 *)0x0;
                      snoop_urb_part_0(piVar15,0,uVar10,(uint)puVar1 & ~((int)puVar1 >> 0x1f));
                    }
LAB_c05c945a:
                    if (((int)puVar1 < 0) && (puVar1 != (undefined1 *)0xffffffe0)) {
                      pcStack_bc = (code *)((uint)uStack_54 >> 8 & 0xff);
                      puStack_b8 = (uint *)(uStack_50 >> 0x10);
                      pcStack_c0 = (code *)((uint)uStack_54 & 0xff);
                      puStack_b4 = puVar1;
                      dev_printk(&DAT_c0753818,piVar15 + 0x1c,
                                 "usbfs: USBDEVFS_CONTROL failed cmd %s rqt %u rq %u len %u ret %d\n"
                                 ,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 0x30c);
                    }
                  }
                  else {
                    uVar7 = *(uint *)(((uint)&pcStack_c0 & 0xffffe000) + 8);
                    if (!CARRY4(uStack_48,uVar10) && uStack_48 + uVar10 <= uVar7) {
                      uVar7 = 0;
                    }
                    puVar4 = puVar2;
                    uVar3 = uVar10;
                    if (uVar7 == 0) {
                      uVar3 = arm_copy_from_user(puVar2,uStack_48,uVar10);
                      if (uVar3 == 0) goto LAB_c05c93ce;
                      puVar4 = (uint *)((uVar10 - uVar3) + (int)puVar2);
                    }
                    __memzero(puVar4,uVar3);
LAB_c05c9b9c:
                    puVar1 = (undefined1 *)0xfffffff2;
                  }
                }
LAB_c05c94a0:
                HintPreloadData(0xc084a500);
                free_pages(puVar2,0);
                do {
                  ExclusiveAccess(0xc084a500);
                  iVar18 = _DAT_c084a504 - (uint)(_DAT_c084a500 < 0x1088);
                  uVar27 = CONCAT44(iVar18,puVar1);
                  bVar24 = (bool)hasExclusiveAccess(0xc084a500);
                } while (!bVar24);
                bVar24 = (int)puVar1 < 0;
                _DAT_c084a500 = _DAT_c084a500 - 0x1088;
                _DAT_c084a504 = iVar18;
                goto LAB_c05c9078;
              }
            }
LAB_c05c9076:
            bVar24 = (int)uVar27 < 0;
            goto LAB_c05c9078;
          }
        }
        else {
          iVar18 = 0x10;
        }
        __memzero((0x10 - iVar18) + (int)&uStack_54);
        uVar27 = CONCAT44(extraout_r1_04,0xfffffff2);
        goto LAB_c05c8dcc;
      }
      if (0xc0105500 < param_2) {
        if (param_2 != 0xc0105502) {
switchD_c05c8b64_caseD_80045504:
          mutex_unlock(iVar17);
          return (undefined1 *)0xffffffe7;
        }
        if (DAT_c084a508 != '\0') {
          _dev_info(iVar18,"%s: BULK\n","usbdev_do_ioctl");
        }
        uVar27 = proc_bulk(piVar13,pcStack_a4);
        puVar1 = (undefined1 *)uVar27;
        if ((int)puVar1 < 0) goto LAB_c05c8dcc;
        goto LAB_c05c9124;
      }
      if (param_2 == 0x8108551b) {
        puVar1 = (undefined1 *)proc_disconnect_claim(piVar13,pcStack_a4);
        goto LAB_c05c89a2;
      }
      if (param_2 != 0xc00c5512) goto switchD_c05c8b64_caseD_80045504;
      if (DAT_c084a508 != '\0') {
        _dev_info(iVar18,"%s: IOCTL\n","usbdev_do_ioctl");
      }
      puVar16 = &uStack_54;
      pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
      if (pcStack_a4 < &DAT_fffffff4 && pcStack_a4 + 0xc <= pcVar9) {
        pcVar9 = (code *)0x0;
      }
      iVar18 = 0xc;
      if (pcVar9 != (code *)0x0) goto LAB_c05c9a82;
      iVar18 = arm_copy_from_user(&uStack_54,pcStack_a4,0xc);
      puVar16 = (undefined4 *)((int)apuStack_44 + (-4 - iVar18));
      if (iVar18 != 0) goto LAB_c05c9a82;
      if ((char)piVar13[0x13] != '\0') {
        mutex_unlock(iVar17);
        return (undefined1 *)0xfffffff3;
      }
      uVar10 = (int)(short)uStack_50._2_2_ & 0x3fff;
      if (uVar10 == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = __kmalloc(uVar10,0x24000c0);
        if (iVar18 == 0) goto LAB_c05ca2f2;
        if ((int)(uStack_50 << 1) < 0) {
          pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
          if (!CARRY4((uint)pcStack_4c,uVar10) && pcStack_4c + uVar10 <= pcVar9) {
            pcVar9 = (code *)0x0;
          }
          iVar6 = iVar18;
          uVar7 = uVar10;
          if (pcVar9 != (code *)0x0) {
LAB_c05ca2b2:
            __memzero(iVar6,uVar7);
            kfree(iVar18);
            mutex_unlock(iVar17);
            return (undefined1 *)0xfffffff2;
          }
          uVar7 = arm_copy_from_user(iVar18,pcStack_4c,uVar10);
          if (uVar7 != 0) {
            iVar6 = (uVar10 - uVar7) + iVar18;
            goto LAB_c05ca2b2;
          }
        }
        else {
          __memzero(iVar18,uVar10);
        }
      }
      if (piVar13 == (int *)*piVar13) {
LAB_c05c989c:
        kfree(iVar18);
        mutex_unlock(iVar17);
        return (undefined1 *)0xffffffed;
      }
      iVar6 = *(int *)(piVar13[2] + 0x18);
      if (iVar6 == 0) goto LAB_c05c989c;
      if (iVar6 != 7) {
        kfree(iVar18);
        mutex_unlock(iVar17);
        return (undefined1 *)0xffffff8f;
      }
      iVar6 = usb_ifnum_to_if(piVar13[2],uStack_54);
      if (iVar6 == 0) {
        kfree(iVar18);
        mutex_unlock(iVar17);
        return &DAT_ffffffea;
      }
      if (uStack_50 == 0x5516) {
        if (*(int *)(iVar6 + 100) == 0) {
          kfree(iVar18);
          mutex_unlock(iVar17);
          return (undefined1 *)0xffffffc3;
        }
        usb_driver_release_interface(*(int *)(iVar6 + 100) + -0x30,iVar6);
        puVar1 = (undefined1 *)0x0;
LAB_c05c9c2c:
        if (((int)uStack_50 < 0) && (uVar10 != 0)) {
          pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
          if (!CARRY4((uint)pcStack_4c,uVar10) && pcStack_4c + uVar10 <= pcVar9) {
            pcVar9 = (code *)0x0;
          }
          if ((pcVar9 != (code *)0x0) ||
             (iVar6 = arm_copy_to_user(pcStack_4c,iVar18,uVar10), iVar6 != 0)) {
            kfree(iVar18);
            mutex_unlock(iVar17);
            return (undefined1 *)0xfffffff2;
          }
        }
      }
      else {
        if (uStack_50 == 0x5517) {
          if (*(int *)(iVar6 + 100) != 0) {
            kfree(iVar18);
            mutex_unlock(iVar17);
            return (undefined1 *)0xfffffff0;
          }
          puVar1 = (undefined1 *)device_attach(iVar6 + 0x20);
        }
        else {
          iVar12 = *(int *)(iVar6 + 100);
          if (((iVar12 == 0) || (iVar12 == 0x30)) ||
             ((*(code **)(iVar12 + -0x24) == (code *)0x0 ||
              (puVar1 = (undefined1 *)(**(code **)(iVar12 + -0x24))(iVar6,uStack_50,iVar18),
              puVar1 == (undefined1 *)0xfffffdfd)))) {
            kfree(iVar18);
            mutex_unlock(iVar17);
            return (undefined1 *)0xffffffe7;
          }
        }
        if (-1 < (int)puVar1) goto LAB_c05c9c2c;
      }
      kfree(iVar18);
      goto LAB_c05c89a2;
    }
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: SUBMITURB\n","usbdev_do_ioctl");
    }
    puVar16 = &uStack_54;
    pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
    if (pcStack_a4 < (code *)0xffffffd4 && pcStack_a4 + 0x2c <= pcVar9) {
      pcVar9 = (code *)0x0;
    }
    iVar18 = 0x2c;
    if (pcVar9 != (code *)0x0) {
LAB_c05c9a82:
      __memzero(puVar16,iVar18);
      mutex_unlock(iVar17);
      return (undefined1 *)0xfffffff2;
    }
    iVar18 = arm_copy_from_user(&uStack_54,pcStack_a4,0x2c);
    puVar16 = (undefined4 *)((int)&uStack_28 - iVar18);
    if (iVar18 != 0) goto LAB_c05c9a82;
    if (((uint)uStack_54 & 0xff) == 0) {
      uStack_7c = 0xffffff18;
    }
    else {
      uStack_7c = 0xffffff1a;
    }
    uStack_7c = uStack_7c & (uint)pcStack_4c;
    if (((uStack_7c != 0) || ((uint *)0x7ff0bdbe < apuStack_44[0])) ||
       ((apuStack_44[0] != (uint *)0x0 && (uStack_48 == 0)))) goto switchD_c05c9658_default;
    uVar10 = (uint)uStack_54 >> 8;
    if ((((uint)uStack_54 & 0xff) == 2) && ((uVar10 & 0x7f) == 0)) {
      iVar18 = -1;
    }
    else {
      uVar27 = findintfep(piVar13[2]);
      iVar18 = (int)uVar27;
      if (iVar18 < 0) goto LAB_c05c8dcc;
      uVar27 = checkintf(piVar13,iVar18);
      if ((int)uVar27 != 0) {
        bVar24 = (int)uVar27 < 0;
        goto LAB_c05c9078;
      }
      uVar10 = (uint)uStack_54 >> 8;
    }
    uVar7 = (uint)(char)uVar10;
    if ((int)uVar7 < 0) {
      iVar6 = (uVar10 & 0xf) + 0x72;
    }
    else {
      iVar6 = (uVar10 & 0xf) + 0x82;
    }
    iStack_98 = *(int *)(piVar13[2] + iVar6 * 4);
    if (iStack_98 == 0) {
      mutex_unlock(iVar17);
      return (undefined1 *)0xfffffffe;
    }
    uStack_90 = uVar7 >> 0x1f;
    switch((uint)uStack_54 & 0xff) {
    case 0:
      iStack_9c = iStack_38;
      if ((0x7f < iStack_38 - 1U) || ((*(byte *)(iStack_98 + 3) & 3) != 1))
      goto switchD_c05c9658_default;
      pcVar9 = (code *)memdup_user(pcStack_a4 + 0x2c,iStack_38 * 0xc);
      pcStack_a0 = pcVar9;
      if (pcVar9 < (code *)0xfffff001) {
        puVar2 = (uint *)0x0;
        iVar6 = 0;
        pcVar5 = pcVar9;
        do {
          if (0xc000 < *(uint *)pcVar5) {
            kfree(pcVar9);
            kfree(0);
            uVar27 = CONCAT44(extraout_r1_10,&DAT_ffffffea);
            goto LAB_c05c8dcc;
          }
          iVar6 = iVar6 + 1;
          puVar2 = (uint *)((int)puVar2 + *(uint *)pcVar5);
          pcVar5 = pcVar5 + 0xc;
        } while (iStack_9c != iVar6);
        iStack_8c = 0;
        pbVar19 = (byte *)0x0;
        uStack_84 = 0;
        uStack_80 = 0;
        puStack_94 = (uint *)0x0;
        uStack_88 = iStack_9c << 4;
        apuStack_44[0] = puVar2;
        goto LAB_c05c96aa;
      }
      kfree(0);
      kfree(0);
      uVar27 = CONCAT44(extraout_r1_11,pcVar9);
      bVar24 = (int)pcVar9 < 0;
      goto LAB_c05c9078;
    case 1:
      if ((*(byte *)(iStack_98 + 3) & 3) != 3) goto switchD_c05c9658_default;
      uStack_84 = 0;
      uStack_80 = 0;
      break;
    case 2:
      if (((*(byte *)(iStack_98 + 3) & 3) != 0) || ((int)apuStack_44[0] < 8))
      goto switchD_c05c9658_default;
      pbVar19 = (byte *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (pbVar19 == (byte *)0x0) {
LAB_c05ca2f2:
        mutex_unlock(iVar17);
        return &DAT_fffffff4;
      }
      uVar10 = *(uint *)(((uint)&pcStack_c0 & 0xffffe000) + 8);
      if (uStack_48 < 0xfffffff8 && uStack_48 + 8 <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 == 0) {
        iStack_8c = arm_copy_from_user(pbVar19,uStack_48,8);
        if (iStack_8c == 0) {
          if ((int)apuStack_44[0] < (int)(*(ushort *)(pbVar19 + 6) + 8)) {
            kfree();
            kfree(pbVar19);
            uVar27 = CONCAT44(extraout_r1_01,&DAT_ffffffea);
            goto LAB_c05c8dcc;
          }
          puVar2 = (uint *)check_ctrlrecip(piVar13,*pbVar19,pbVar19[1],*(undefined2 *)(pbVar19 + 4))
          ;
          puStack_94 = puVar2;
          if (puVar2 == (uint *)0x0) {
            apuStack_44[0] = (uint *)(uint)*(ushort *)(pbVar19 + 6);
            uStack_48 = uStack_48 + 8;
            uStack_90 = (uint)(apuStack_44[0] != (uint *)0x0 & *pbVar19 >> 7);
            if (uStack_90 == 0) {
              bVar26 = uStack_54._1_1_ & 0x7f;
            }
            else {
              bVar26 = uStack_54._1_1_ | 0x80;
            }
            uStack_54._0_2_ = CONCAT11(bVar26,uStack_54._0_1_);
            if (DAT_c084a508 == '\0') {
              uStack_88 = 8;
              iStack_9c = 0;
              uStack_84 = 0;
              pcStack_a0 = (code *)0x0;
              uStack_80 = uStack_90;
            }
            else {
              pcStack_bc = (code *)(uint)*(ushort *)(pbVar19 + 4);
              iStack_9c = 0;
              uStack_84 = 0;
              pcStack_c0 = (code *)(uint)*(ushort *)(pbVar19 + 2);
              pcStack_a0 = (code *)0x0;
              puStack_b8 = apuStack_44[0];
              _dev_info(piVar13[2] + 0x70,
                        "control urb: bRequestType=%02x bRequest=%02x wValue=%04x wIndex=%04x wLength=%04x\n"
                        ,*pbVar19,pbVar19[1]);
              uStack_80 = uStack_90;
              uStack_88 = 8;
            }
            goto LAB_c05c96aa;
          }
          kfree(iStack_8c);
          kfree(pbVar19);
          uVar27 = CONCAT44(extraout_r1_08,puVar2);
          bVar24 = (int)puVar2 < 0;
          goto LAB_c05c9078;
        }
      }
      else {
        iStack_8c = 8;
      }
      __memzero(pbVar19 + (8 - iStack_8c));
      kfree(0);
      kfree(pbVar19);
      uVar27 = CONCAT44(extraout_r1_07,0xfffffff2);
      goto LAB_c05c8dcc;
    case 3:
      uStack_84 = (uint)(-1 < (int)uVar7);
      uStack_80 = (uint)(-1 >= (int)uVar7);
      if (-1 < (int)((uint)*(byte *)(iStack_98 + 3) << 0x1e)) goto switchD_c05c9658_default;
      if ((*(byte *)(iStack_98 + 3) & 3) != 3) {
        iVar6 = (int)apuStack_44[0] + 0x3fff;
        if (iVar6 < 0) {
          iVar6 = (int)apuStack_44[0] + 0x7ffe;
        }
        puStack_94 = (uint *)(iVar6 >> 0xe);
        if (puStack_94 == (uint *)0x1) {
          puStack_94 = (uint *)0x0;
        }
        else if (*(uint **)(*(int *)(piVar13[2] + 0x34) + 0x10) < puStack_94) {
          puStack_94 = (uint *)0x0;
        }
        if (*(int *)(iStack_98 + 0x34) == 0) {
          pbVar19 = (byte *)0x0;
          iStack_9c = 0;
          iStack_8c = 0;
          uStack_88 = 0;
          pcStack_a0 = (code *)0x0;
        }
        else {
          pbVar19 = (byte *)0x0;
          uStack_88 = 0;
          iStack_9c = 0;
          iStack_8c = iStack_38;
          pcStack_a0 = (code *)0x0;
        }
        goto LAB_c05c96aa;
      }
      uStack_54 = (int *)CONCAT31(uStack_54._1_3_,1);
      break;
    default:
switchD_c05c9658_default:
      mutex_unlock(iVar17);
      return &DAT_ffffffea;
    }
    if ((int)uVar7 < 0) {
      pbVar19 = (byte *)0x0;
      iStack_8c = 0;
      uStack_88 = 0;
      iStack_9c = 0;
      puStack_94 = (uint *)0x0;
      pcStack_a0 = (code *)0x0;
      uStack_80 = 1;
    }
    else {
      pbVar19 = (byte *)0x0;
      iStack_8c = 0;
      uStack_88 = 0;
      iStack_9c = 0;
      puStack_94 = (uint *)0x0;
      pcStack_a0 = (code *)0x0;
      uStack_84 = 1;
    }
LAB_c05c96aa:
    if (0 < (int)apuStack_44[0]) {
      uVar10 = *(uint *)(((uint)&pcStack_c0 & 0xffffe000) + 8);
      if (!CARRY4(uStack_48,(uint)apuStack_44[0]) && uStack_48 + (int)apuStack_44[0] <= uVar10) {
        uVar10 = 0;
      }
      if (uVar10 != 0) {
        kfree(pcStack_a0);
        kfree(pbVar19);
        uVar27 = CONCAT44(extraout_r1_06,0xfffffff2);
        goto LAB_c05c8dcc;
      }
    }
    piVar15 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar15 != (int *)0x0) {
      iVar6 = usb_alloc_urb(iStack_9c,0x24000c0);
      piVar15[9] = iVar6;
      if (iVar6 != 0) {
        disableIRQinterrupts();
        for (piVar8 = (int *)piVar13[8]; piVar8 != piVar13 + 8; piVar8 = (int *)*piVar8) {
          if (((uint)piVar8[7] <= uStack_48) && (uVar10 = piVar8[7] + piVar8[4], uStack_48 < uVar10)
             ) {
            if ((uint *)(uVar10 - uStack_48) < apuStack_44[0]) {
              piVar8 = (int *)&DAT_ffffffea;
            }
            else {
              piVar8[3] = piVar8[3] + 1;
            }
            goto LAB_c05c9730;
          }
        }
        piVar8 = (int *)0x0;
LAB_c05c9730:
        uVar28 = CONCAT44(piVar8,piVar8);
        in_cpsr = in_cpsr & 0xffffff00;
        piVar15[10] = (int)piVar8;
        if (piVar8 < (int *)0xfffff001) {
          if (piVar8 == (int *)0x0) {
            uStack_78 = (int)puStack_94 << 4;
            uStack_88 = (int)apuStack_44[0] + (int)puStack_94 * 0x10 + uStack_88 + 0xbc;
            uVar28 = usbfs_increase_memory_usage(uStack_88);
            if ((int)uVar28 == 0) {
              piVar15[0xb] = uStack_88;
              if (puStack_94 == (uint *)0x0) goto LAB_c05c9d02;
              uStack_88 = piVar15[9];
              uVar14 = __kmalloc(uStack_78,0x24000c0);
              *(undefined4 *)(uStack_88 + 0x48) = uVar14;
              if (*(int *)(piVar15[9] + 0x48) == 0) {
LAB_c05ca1ae:
                puVar1 = &DAT_fffffff4;
LAB_c05ca1b4:
                kfree(pcStack_a0);
                kfree(pbVar19);
                free_async(piVar15);
                uVar27 = CONCAT44(extraout_r1_09,puVar1);
                goto LAB_c05c8dcc;
              }
              *(uint **)(piVar15[9] + 0x50) = puStack_94;
              sg_init_table(*(undefined4 *)(piVar15[9] + 0x48),*(undefined4 *)(piVar15[9] + 0x50));
              puStack_94 = apuStack_44[0];
              uStack_74 = (uint)&pcStack_c0 & 0xffffe000;
              piStack_70 = piVar13;
              iStack_6c = iVar18;
              for (iVar6 = 0; iVar12 = piVar15[9], iVar6 < *(int *)(iVar12 + 0x50);
                  iVar6 = iVar6 + 1) {
                puVar2 = puStack_94;
                if ((uint *)0x3fff < puStack_94) {
                  puVar2 = (uint *)0x4000;
                }
                uVar27 = __kmalloc(puVar2,0x24000c0);
                uStack_88 = (uint)uVar27;
                if (uStack_88 == 0) {
                  uVar28 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),&DAT_fffffff4);
                  goto LAB_c05c9760;
                }
                uStack_78 = uStack_88 & 0xfff;
                iVar18 = *(int *)(piVar15[9] + 0x48);
                iVar12 = iVar18 + iVar6 * 0x10;
                if ((_DAT_c08424f8 & 3) != 0) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)software_udf(2,0xc05ca1ac);
                  (*pcVar9)();
                }
                *(uint *)(iVar18 + iVar6 * 0x10) =
                     *(uint *)(iVar18 + iVar6 * 0x10) & 3 |
                     _DAT_c08424f8 + (uStack_88 + 0x40000000 >> 0xc) * 0x20;
                *(uint *)(iVar12 + 4) = uStack_78;
                *(uint **)(iVar12 + 8) = puVar2;
                if (uStack_90 == 0) {
                  uVar10 = *(uint *)(uStack_74 + 8);
                  if (!CARRY4(uStack_48,(uint)puVar2) && uStack_48 + (int)puVar2 <= uVar10) {
                    uVar10 = 0;
                  }
                  if (uVar10 == 0) {
                    puVar4 = (uint *)arm_copy_from_user(uStack_88,uStack_48,puVar2);
                  }
                  else {
                    puVar4 = puVar2;
                  }
                  if (puVar4 != (uint *)0x0) {
                    iVar20 = (int)puVar2 - (int)puVar4;
                    uVar10 = uStack_88;
                    goto LAB_c05ca32a;
                  }
                  uStack_48 = uStack_48 + (int)puVar2;
                }
                puStack_94 = (uint *)((int)puStack_94 - (int)puVar2);
              }
              piVar13 = piStack_70;
              iVar18 = iStack_6c;
              goto LAB_c05c9d28;
            }
          }
          else {
            puStack_94 = (uint *)((int)apuStack_44[0] + uStack_88 + 0xbc);
            uVar28 = usbfs_increase_memory_usage(puStack_94,0);
            if ((int)uVar28 == 0) {
              piVar15[0xb] = (int)puStack_94;
LAB_c05c9d02:
              if ((int)apuStack_44[0] < 1) goto LAB_c05ca27e;
              iVar6 = piVar15[10];
              if (iVar6 != 0) {
                *(uint *)(piVar15[9] + 0x40) =
                     *(int *)(iVar6 + 0x14) + (uStack_48 - *(int *)(iVar6 + 0x1c));
                iVar12 = piVar15[9];
                goto LAB_c05c9d28;
              }
              puStack_94 = (uint *)piVar15[9];
              uVar10 = __kmalloc(apuStack_44[0],0x24000c0);
              puStack_94[0x10] = uVar10;
              iVar12 = piVar15[9];
              uVar10 = *(uint *)(iVar12 + 0x40);
              if (uVar10 == 0) goto LAB_c05ca1ae;
              if (uStack_90 == 0) {
                uVar7 = *(uint *)(((uint)&pcStack_c0 & 0xffffe000) + 8);
                if (!CARRY4(uStack_48,(uint)apuStack_44[0]) &&
                    uStack_48 + (int)apuStack_44[0] <= uVar7) {
                  uVar7 = 0;
                }
                if (uVar7 == 0) {
                  puStack_94 = apuStack_44[0];
                  puVar4 = (uint *)arm_copy_from_user(uVar10);
                  puVar2 = puStack_94;
                }
                else {
                  puVar4 = apuStack_44[0];
                  puVar2 = apuStack_44[0];
                }
                if (puVar4 != (uint *)0x0) {
                  iVar20 = (int)puVar2 - (int)puVar4;
LAB_c05ca32a:
                  puVar1 = (undefined1 *)0xfffffff2;
                  __memzero(uVar10 + iVar20,puVar4);
                  goto LAB_c05ca1b4;
                }
LAB_c05ca27e:
                iVar12 = piVar15[9];
              }
              else if (((uint)uStack_54 & 0xff) == 0) {
                if (apuStack_44[0] != (uint *)0x0) {
                  __memzero(uVar10);
                  goto LAB_c05ca27e;
                }
              }
LAB_c05c9d28:
              piVar8 = (int *)piVar13[2];
              *(int **)(iVar12 + 0x28) = piVar8;
              uVar10 = uStack_90 << 9;
              *(uint *)(piVar15[9] + 0x30) =
                   ((uint)uStack_54 >> 8 & 0xf) << 0xf | (int)uStack_54 << 0x1e |
                   (uint)uStack_54 >> 8 & 0x80 | *piVar8 << 8;
              if ((int)pcStack_4c << 0x1e < 0) {
                uVar10 = uVar10 | 2;
              }
              if ((uStack_80 != 0) && ((int)pcStack_4c << 0x1f < 0)) {
                uVar10 = uVar10 | 1;
              }
              if ((int)pcStack_4c << 0x1a < 0) {
                uVar10 = uVar10 | 0x20;
              }
              if ((uStack_84 != 0) && ((int)pcStack_4c << 0x19 < 0)) {
                uVar10 = uVar10 | 0x40;
              }
              if ((int)pcStack_4c << 0x18 < 0) {
                uVar10 = uVar10 | 0x80;
              }
              *(uint *)(piVar15[9] + 0x3c) = uVar10;
              if ((uStack_80 == 0) && ((int)pcStack_4c << 0x1f < 0)) {
                dev_warn(piVar13[2] + 0x70,"Requested nonsensical USBDEVFS_URB_SHORT_NOT_OK.\n");
              }
              if ((uStack_84 == 0) && ((int)pcStack_4c << 0x19 < 0)) {
                dev_warn(piVar13[2] + 0x70,"Requested nonsensical USBDEVFS_URB_ZERO_PACKET.\n");
              }
              *(uint **)(piVar15[9] + 0x54) = apuStack_44[0];
              *(byte **)(piVar15[9] + 0x5c) = pbVar19;
              *(undefined4 *)(piVar15[9] + 100) = uStack_3c;
              *(int *)(piVar15[9] + 0x68) = iStack_9c;
              *(int *)(piVar15[9] + 0x34) = iStack_8c;
              uVar10 = (uint)*(byte *)(iStack_98 + 6);
              if (uVar10 != 0) {
                if (((uStack_54._0_1_ == (code)0x0) || (4 < *(uint *)(piVar13[2] + 0x1c))) ||
                   (*(uint *)(piVar13[2] + 0x1c) == 3)) {
                  uVar10 = uVar10 - 1;
                  if (0xe < (int)uVar10) {
                    uVar10 = 0xf;
                  }
                  *(int *)(piVar15[9] + 0x6c) = 1 << (uVar10 & 0xff);
                }
                else {
                  *(uint *)(piVar15[9] + 0x6c) = uVar10;
                }
              }
              *(int **)(piVar15[9] + 0x74) = piVar15;
              *(undefined4 *)(piVar15[9] + 0x78) = 0xc05c84fd;
              if (iStack_9c != 0) {
                iVar6 = 0;
                uVar10 = uStack_7c;
                pcVar9 = pcStack_a0;
                do {
                  iVar12 = iVar6 * 0x10;
                  iVar6 = iVar6 + 1;
                  *(uint *)(piVar15[9] + iVar12 + 0x7c) = uVar10;
                  *(undefined4 *)(piVar15[9] + iVar12 + 0x80) = *(undefined4 *)pcVar9;
                  uVar10 = uVar10 + *(int *)pcVar9;
                  pcVar9 = pcVar9 + 0xc;
                } while (iStack_9c != iVar6);
              }
              kfree(pcStack_a0);
              piVar15[2] = (int)piVar13;
              piVar15[8] = (int)pcStack_a4;
              if (piVar15[10] == 0) {
                if ((uStack_90 != 0) && (0 < (int)apuStack_44[0])) {
                  piVar15[7] = uStack_48;
                }
              }
              else {
                *(uint *)(piVar15[9] + 0x3c) = *(uint *)(piVar15[9] + 0x3c) | 4;
                *(uint *)(piVar15[9] + 0x44) =
                     (uStack_48 + *(int *)(piVar15[10] + 0x18)) - *(int *)(piVar15[10] + 0x1c);
              }
              piVar15[5] = iStack_30;
              piVar15[6] = iVar18;
              piVar8 = *(int **)(*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 0x224);
              if (piVar8 != (int *)0x0) {
                HintPreloadData(piVar8);
                do {
                  ExclusiveAccess(piVar8);
                  bVar24 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar24);
                *piVar8 = *piVar8 + 1;
              }
              piVar15[3] = (int)piVar8;
              piVar8 = *(int **)(*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 0x308);
              HintPreloadData(piVar8);
              piVar8[0x1c] = 0;
              do {
                ExclusiveAccess(piVar8);
                bVar24 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar24);
              *piVar8 = *piVar8 + 1;
              cVar23 = DAT_c084a508;
              piVar15[4] = (int)piVar8;
              piVar15[0xd] = 0;
              if (cVar23 != '\0') {
                puStack_b8 = (uint *)0x0;
                puStack_b4 = (undefined1 *)0x0;
                pcStack_c0 = (code *)0x0;
                pcStack_bc = (code *)0x0;
                snoop_urb_part_0(piVar13[2],piVar15[8],*(undefined4 *)(piVar15[9] + 0x30),
                                 *(undefined4 *)(piVar15[9] + 0x54));
              }
              if (uStack_90 == 0) {
                snoop_urb_data(piVar15[9],*(undefined4 *)(piVar15[9] + 0x54));
              }
              iVar18 = piVar15[2];
              disableIRQinterrupts();
              piVar8 = *(int **)(iVar18 + 0x14);
              *(int **)(iVar18 + 0x14) = piVar15;
              *piVar15 = iVar18 + 0x10;
              piVar15[1] = (int)piVar8;
              *piVar8 = (int)piVar15;
              bVar26 = (in_cpsr >> 0x1b & 1) != 0;
              if ((*(byte *)(iStack_98 + 3) & 3) == 2) {
                disableIRQinterrupts();
                uVar10 = (int)pcStack_4c << 0x1d;
                bVar24 = -1 < (int)uVar10;
                uVar7 = (int)(uint)*(byte *)(iStack_98 + 2) >> 3 & 0x10U |
                        *(byte *)(iStack_98 + 2) & 0xf;
                *(char *)(piVar15 + 0xe) = (char)uVar7;
                if (bVar24) {
                  uVar10 = piVar13[0x12] & ~(1 << uVar7);
                  piVar13[0x12] = uVar10;
                }
                else {
                  *(undefined1 *)((int)piVar15 + 0x39) = 1;
                }
                if (!bVar24) {
                  uVar10 = piVar13[0x12];
                }
                if ((1 << (sbyte)piVar15[0xe] & uVar10) == 0) {
                  pcVar9 = (code *)usb_submit_urb(piVar15[9],0x2080020);
                }
                else {
                  pcVar9 = (code *)0xffffff87;
                }
                enableIRQinterrupts();
              }
              else {
                pcVar9 = (code *)usb_submit_urb(piVar15[9],0x24000c0);
              }
              puVar1 = (undefined1 *)0x0;
              if (pcVar9 == (code *)0x0) goto LAB_c05c9124;
              uVar10 = piVar13[2];
              cVar21 = 0xffffff8f < uVar10;
              cVar22 = SCARRY4(uVar10,0x70);
              iVar18 = uVar10 + 0x70;
              cVar23 = iVar18 < 0;
              cVar25 = iVar18 == 0;
              dev_printk(&DAT_c0753818,iVar18,"usbfs: usb_submit_urb returned %d\n",pcVar9);
              if (DAT_c084a508 != '\0') {
                cVar25 = '\0';
                cVar23 = '\0';
                puStack_b4 = (undefined1 *)0x0;
                pcStack_bc = (code *)0x1;
                puStack_b8 = (uint *)0x0;
                pcStack_c0 = pcVar9;
                snoop_urb_part_0(piVar13[2],piVar15[8],*(undefined4 *)(piVar15[9] + 0x30));
              }
              uVar28 = CONCAT44((uint)(byte)(cVar23 << 4 | cVar25 << 3 | cVar21 << 2 | cVar22 << 1 |
                                            bVar26) << 0x1b,pcVar9);
              disableIRQinterrupts();
              iVar18 = *piVar15;
              piVar13 = (int *)piVar15[1];
              *(int **)(iVar18 + 4) = piVar13;
              *piVar13 = iVar18;
              *piVar15 = (int)piVar15;
              piVar15[1] = (int)piVar15;
              pbVar19 = (byte *)0x0;
              pcStack_a0 = (code *)0x0;
            }
          }
        }
        else {
          piVar15[10] = 0;
        }
LAB_c05c9760:
        kfree(pcStack_a0,(int)((ulonglong)uVar28 >> 0x20));
        kfree(pbVar19);
        free_async(piVar15);
        uVar27 = CONCAT44(extraout_r1_00,(int)uVar28);
        bVar24 = (int)uVar28 < 0;
LAB_c05c9078:
        puVar1 = (undefined1 *)uVar27;
        if (bVar24) goto LAB_c05c8dcc;
        goto LAB_c05c9124;
      }
      kfree(piVar15);
    }
    kfree(pcStack_a0);
    kfree(pbVar19);
    uVar27 = CONCAT44(extraout_r1_05,&DAT_fffffff4);
LAB_c05c8dcc:
    mutex_unlock(iVar17,(int)((ulonglong)uVar27 >> 0x20));
    return (undefined1 *)uVar27;
  }
  if (param_2 < 0x80045503) {
    if (param_2 == 0x4004551e) {
      pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
      if (pcStack_a4 < (code *)0xfffffffc && pcStack_a4 + 4 <= pcVar9) {
        pcVar9 = (code *)0x0;
      }
      if (pcVar9 != (code *)0x0) {
        puVar16 = &uStack_54;
        iVar18 = 4;
        goto LAB_c05c9a82;
      }
      iVar18 = arm_copy_from_user(&uStack_54,pcStack_a4,4);
      puVar16 = (undefined4 *)((4 - iVar18) + (int)&uStack_54);
      if (iVar18 != 0) goto LAB_c05c9a82;
      *(undefined1 *)(piVar13 + 0x13) = 1;
      piVar13[0x14] = piVar13[0x14] & (uint)uStack_54;
LAB_c05c92e6:
      puVar1 = (undefined1 *)0x0;
      mutex_unlock(iVar17);
      goto LAB_c05c89ae;
    }
    if (param_2 < 0x4004551f) {
      if (param_2 == 0x550b) {
        iVar6 = extraout_r1;
        if (DAT_c084a508 != '\0') {
          _dev_info(iVar18,"%s: DISCARDURB %pK\n","usbdev_do_ioctl",pcStack_a4);
          iVar6 = extraout_r1_03;
        }
        disableIRQinterrupts();
        for (piVar15 = (int *)piVar13[4]; piVar15 != piVar13 + 4; piVar15 = (int *)*piVar15) {
          if (pcStack_a4 == (code *)piVar15[8]) {
            iVar6 = *piVar15;
            piVar13 = (int *)piVar15[1];
            *(int **)(iVar6 + 4) = piVar13;
            *piVar13 = iVar6;
            *piVar15 = (int)piVar15;
            piVar15[1] = (int)piVar15;
            if (piVar15 != (int *)0x0) {
              uVar14 = piVar15[9];
              usb_get_urb(uVar14);
              usb_kill_urb(uVar14);
              usb_free_urb(uVar14);
              mutex_unlock(iVar17);
              puVar1 = (undefined1 *)0x0;
              goto LAB_c05c89ae;
            }
            break;
          }
        }
LAB_c05c98ce:
        uVar27 = CONCAT44(iVar6,&DAT_ffffffea);
        goto LAB_c05c8dcc;
      }
      if (param_2 != 0x5514) goto switchD_c05c8b64_caseD_80045504;
      if (DAT_c084a508 != '\0') {
        _dev_info(iVar18,"%s: RESET\n","usbdev_do_ioctl");
        piVar15 = (int *)piVar13[2];
      }
      iVar18 = piVar15[0x71];
      if (iVar18 == 0) {
        bVar26 = 0;
      }
      else {
        bVar26 = *(byte *)(piVar13 + 0x13) & 1;
      }
      if ((bVar26 != 0) && (*(byte *)(iVar18 + 4) != 0)) {
        piVar8 = (int *)(iVar18 + 0x4c);
        uVar10 = 0;
        do {
          piVar8 = piVar8 + 1;
          puVar16 = *(undefined4 **)(*piVar8 + 100);
          if ((puVar16 != (undefined4 *)0x0) &&
             (uVar7 = (uint)*(byte *)(*(int *)(*piVar8 + 4) + 2),
             -1 < (int)(((uint)piVar13[((int)uVar7 >> 5) + 0x10] >> (uVar7 & 0x1f)) << 0x1f))) {
            pcStack_c0 = (code *)(*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 0x30c);
            dev_warn(piVar15 + 0x1c,"usbfs: interface %d claimed by %s while \'%s\' resets device\n"
                     ,uVar7,*puVar16);
            uVar27 = CONCAT44(extraout_r1_02,0xfffffff3);
            goto LAB_c05c8dcc;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != *(byte *)(iVar18 + 4));
      }
      puVar1 = (undefined1 *)usb_reset_device(piVar15);
    }
    else {
      if (param_2 == 0x40085511) {
        if (DAT_c084a508 != '\0') {
          _dev_info(iVar18,"%s: CONNECTINFO\n","usbdev_do_ioctl");
        }
        __memzero(&uStack_54,8);
        uStack_54 = *(int **)piVar13[2];
        uStack_50 = CONCAT31(uStack_50._1_3_,((int *)piVar13[2])[7] == 1);
        pcVar9 = *(code **)(((uint)&pcStack_c0 & 0xffffe000) + 8);
        if (pcStack_a4 < (code *)0xfffffff8 && pcStack_a4 + 8 <= pcVar9) {
          pcVar9 = (code *)0x0;
        }
        if ((pcVar9 != (code *)0x0) ||
           (iVar18 = arm_copy_to_user(pcStack_a4,&uStack_54,8), iVar18 != 0)) goto LAB_c05c92c8;
        goto LAB_c05c92e6;
      }
      if (param_2 != 0x41045508) goto switchD_c05c8b64_caseD_80045504;
      if (DAT_c084a508 != '\0') {
        _dev_info(iVar18,"%s: GETDRIVER\n","usbdev_do_ioctl");
      }
      puVar1 = (undefined1 *)proc_getdriver(piVar13,pcStack_a4);
    }
    goto LAB_c05c89a2;
  }
  switch(param_2) {
  case 0x80045503:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: RESETEP\n","usbdev_do_ioctl");
    }
    iVar18 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    if (iVar18 != 0) {
LAB_c05c92c8:
      mutex_unlock(iVar17);
      return (undefined1 *)0xfffffff2;
    }
    uVar27 = findintfep(piVar13[2],extraout_r2_03);
    if ((int)uVar27 < 0) goto LAB_c05c8dcc;
    uVar27 = checkintf(piVar13,(int)uVar27);
    bVar24 = (int)uVar27 < 0;
    if ((int)uVar27 != 0) goto LAB_c05c9078;
    check_reset_of_active_ep(piVar13[2],extraout_r2_03,"RESETEP");
    usb_reset_endpoint(piVar13[2],extraout_r2_03);
    puVar1 = (undefined1 *)0x0;
LAB_c05c9124:
    current_time(&uStack_68,iVar20);
    *(undefined4 *)(iVar20 + 0x40) = uStack_68;
    *(undefined4 *)(iVar20 + 0x44) = uStack_64;
    goto LAB_c05c8ff8;
  default:
    goto switchD_c05c8b64_caseD_80045504;
  case 0x80045505:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: SETCONFIGURATION\n","usbdev_do_ioctl");
    }
    iVar18 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    uVar10 = extraout_r2_05;
    if (iVar18 != 0) {
LAB_c05c9bd0:
      uVar27 = CONCAT44(uVar10,0xfffffff2);
      goto LAB_c05c8dcc;
    }
    iVar18 = *(int *)(piVar13[2] + 0x1c4);
    if (iVar18 != 0) {
      if (*(byte *)(iVar18 + 4) != 0) {
        piVar15 = (int *)(iVar18 + 0x4c);
        uVar10 = 0;
        do {
          piVar15 = piVar15 + 1;
          puVar16 = *(undefined4 **)(*piVar15 + 100);
          if (puVar16 != (undefined4 *)0x0) {
            pcStack_c0 = (code *)(*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc) + 0x30c);
            dev_warn(piVar13[2] + 0x70,
                     "usbfs: interface %d claimed by %s while \'%s\' sets config #%d\n",
                     *(undefined1 *)(*(int *)(*piVar15 + 4) + 2),*puVar16);
            mutex_unlock(iVar17);
            return (undefined1 *)0xfffffff0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != *(byte *)(iVar18 + 4));
      }
      if (extraout_r2_05 == *(byte *)(iVar18 + 5)) {
        puVar1 = (undefined1 *)usb_reset_configuration();
        break;
      }
    }
    puVar1 = (undefined1 *)usb_set_configuration();
    break;
  case 0x8004550f:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: CLAIMINTERFACE\n","usbdev_do_ioctl");
    }
    iVar18 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    uVar10 = extraout_r2_04;
    if (iVar18 != 0) goto LAB_c05c9bd0;
    puVar1 = (undefined1 *)claimintf(piVar13,extraout_r2_04);
    break;
  case 0x80045510:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: RELEASEINTERFACE\n","usbdev_do_ioctl");
    }
    uVar27 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    uVar10 = (uint)((ulonglong)uVar27 >> 0x20);
    if ((int)uVar27 != 0) goto LAB_c05c9bd0;
    uVar27 = releaseintf(piVar13,extraout_r2_02);
    if ((int)uVar27 < 0) goto LAB_c05c8dcc;
    destroy_async_on_interface(piVar13,extraout_r2_02);
    puVar1 = (undefined1 *)0x0;
LAB_c05c8ff8:
    mutex_unlock(iVar17);
    goto LAB_c05c89ae;
  case 0x80045515:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: CLEAR_HALT\n","usbdev_do_ioctl");
    }
    iVar18 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    if (iVar18 != 0) goto LAB_c05c92c8;
    uVar27 = findintfep(piVar13[2],extraout_r2_01);
    if ((int)uVar27 < 0) goto LAB_c05c8dcc;
    uVar27 = checkintf(piVar13,(int)uVar27);
    if ((int)uVar27 == 0) {
      check_reset_of_active_ep(piVar13[2],extraout_r2_01,"CLEAR_HALT");
      uVar10 = (extraout_r2_01 & 0x7f) << 0xf | *(int *)piVar13[2] << 8;
      uVar7 = uVar10 | 0xc0000000;
      if ((int)(extraout_r2_01 << 0x18) < 0) {
        uVar7 = uVar10 | 0xc0000080;
      }
      uVar27 = usb_clear_halt((int *)piVar13[2],uVar7);
    }
    goto LAB_c05c9076;
  case 0x80045518:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: CLAIM_PORT\n","usbdev_do_ioctl");
    }
    iVar18 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    if (iVar18 != 0) goto LAB_c05c92c8;
    puVar1 = (undefined1 *)usb_hub_claim_port(piVar13[2],extraout_r2_00,piVar13);
    if (puVar1 == (undefined1 *)0x0) {
      if (DAT_c084a508 != '\0') {
        iVar18 = *(int *)(((uint)&pcStack_c0 & 0xffffe000) + 0xc);
        pcStack_c0 = (code *)(iVar18 + 0x30c);
        _dev_info(piVar13[2] + 0x70,"port %d claimed by process %d: %s\n",extraout_r2_00,
                  *(undefined4 *)(iVar18 + 0x1e8));
      }
      goto LAB_c05c8ff8;
    }
    break;
  case 0x80045519:
    if (DAT_c084a508 != '\0') {
      _dev_info(iVar18,"%s: RELEASE_PORT\n","usbdev_do_ioctl");
    }
    iVar18 = __get_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1);
    if (iVar18 != 0) goto LAB_c05c92c8;
    puVar1 = (undefined1 *)usb_hub_release_port(piVar13[2],extraout_r2,piVar13);
    break;
  case 0x8004551a:
    if ((*(byte *)(piVar15[0xd] + 0xf) & 4) == 0) {
      uVar10 = 0x77;
    }
    else {
      uVar10 = 0x75;
    }
    if (*(int *)(piVar15[0xd] + 0x10) != 0) {
      uVar10 = uVar10 | 8;
    }
    iVar18 = __put_user_4(pcStack_a4,*(int *)(((uint)&pcStack_c0 & 0xffffe000) + 8) + -1,uVar10);
    if (iVar18 != 0) goto LAB_c05c92c8;
    mutex_unlock(iVar17);
    puVar1 = (undefined1 *)0x0;
    goto LAB_c05c89ae;
  }
LAB_c05c89a2:
  mutex_unlock(iVar17);
  if ((int)puVar1 < 0) {
    return puVar1;
  }
LAB_c05c89ae:
  current_time(&uStack_68,iVar20);
  *(undefined4 *)(iVar20 + 0x38) = uStack_68;
  *(undefined4 *)(iVar20 + 0x3c) = uStack_64;
  return puVar1;
}
