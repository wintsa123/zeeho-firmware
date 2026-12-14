// 功能：执行内核 IP 自动配置主流程：等待网络初始化、按 ip= 参数开启目标网卡、构造并发送 BOOTP/DHCP 请求、注册收包钩子、处理超时重试，收到应答后设置接口地址/掩码/广播、默认路由与 DNS，最后恢复临时设备标志。
// 名称：ip_auto_config
// 地址：0xc07f0bc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07f11ba) */
/* WARNING: Removing unreachable block (ram,0xc07f0e54) */
/* WARNING: Removing unreachable block (ram,0xc07f0cfc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_auto_config(void)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  size_t sVar8;
  void *pvVar9;
  char *pcVar10;
  int extraout_r1;
  char cVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  code *pcVar24;
  int *piVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  bool bVar32;
  bool bVar33;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  uint uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  uint auStack_7c [4];
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_58;
  uint uStack_54;
  undefined2 uStack_48;

  if (DAT_c07fc754 == 0) {
    _DAT_c084e034 = -1;
    _DAT_c084e038 = -1;
    _DAT_c084e03c = -1;
  }
  puStack_b0 = (undefined4 *)0x0;
  puStack_88 = &DAT_c082e2c8;
  proc_create_data(&DAT_c078950c,0x124,0,&DAT_c06fac34);
  if (DAT_c07fc758 == 0) {
    return 0;
  }
  uStack_a0 = (uint)&puStack_b0 & 0xffffe000;
  uStack_98 = 0x10624dd3;
  puStack_94 = &DAT_51eb851f;
  iStack_8c = 2;
LAB_c07f0c44:
  iVar27 = 0xc;
  do {
    rtnl_lock();
    for (puVar20 = DAT_c082e368; (undefined4 **)puVar20 != &DAT_c082e368;
        puVar20 = (undefined4 *)*puVar20) {
      iVar5 = ic_is_init_dev(puVar20 + -0xd);
      if (iVar5 != 0) {
        uVar21 = 1;
        goto LAB_c07f0c7a;
      }
    }
    uVar21 = 0;
LAB_c07f0c7a:
    rtnl_unlock();
    if (uVar21 != 0) break;
    msleep(1000);
    iVar27 = iVar27 + -1;
    if (iVar27 == 0) {
      return 0xffffffed;
    }
  } while( true );
  uStack_90 = uVar21;
  rtnl_lock();
  for (puVar20 = DAT_c082e368; (undefined4 **)puVar20 != &DAT_c082e368;
      puVar20 = (undefined4 *)*puVar20) {
    if (((int)(puVar20[0x43] << 0x1c) < 0) &&
       (iVar27 = dev_change_flags(puVar20 + -0xd,puVar20[0x43] | 1), iVar27 < 0)) {
      printk(&DAT_c0789510,puVar20 + -0xd);
    }
  }
  puVar20 = (undefined4 *)puStack_88[0x28];
  puStack_9c = &DAT_c07fc53c;
  for (; puVar26 = puVar20 + -0xd, (undefined4 **)puVar20 != &DAT_c082e368;
      puVar20 = (undefined4 *)*puVar20) {
    iVar27 = ic_is_init_dev(puVar26);
    if (iVar27 != 0) {
      if ((uint)puVar20[0x47] < 0x16c) {
        printk(&DAT_c0789530,puVar26);
        uVar21 = 0;
      }
      else {
        uVar21 = uStack_90;
      }
      uVar14 = puVar20[0x43];
      if (-1 < (int)(uVar14 << 0x18)) {
        uVar21 = uVar21 | 2;
      }
      uVar21 = uVar21 & DAT_c07fc544;
      if ((DAT_c07fc544 == 0) || (uVar21 != 0)) {
        iVar27 = dev_change_flags(puVar26,uVar14 & 0xffff | 1);
        if (iVar27 < 0) {
          printk(&DAT_c0789510,puVar26);
        }
        else {
          puVar6 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
          if (puVar6 == (undefined4 *)0x0) {
            rtnl_unlock();
            return 0xfffffff4;
          }
          puVar6[1] = puVar26;
          *puStack_9c = puVar6;
          *(short *)(puVar6 + 2) = (short)uVar14;
          *(short *)((int)puVar6 + 10) = (short)uVar21;
          if ((uVar21 & 1) == 0) {
            puVar6[3] = 0;
          }
          else {
            puStack_9c = puVar6;
            get_random_bytes(puVar6 + 3,4);
            puVar6 = puStack_9c;
          }
          DAT_c07fc75c = uVar21 | DAT_c07fc75c;
          puStack_9c = puVar6;
        }
      }
    }
  }
  if (DAT_c07fc53c != (int *)0x0) {
    do {
      for (puVar20 = (undefined4 *)puStack_88[0x28]; (undefined4 **)puVar20 != &DAT_c082e368;
          puVar20 = (undefined4 *)*puVar20) {
        iVar27 = ic_is_init_dev(puVar20 + -0xd);
        if ((iVar27 != 0) && (-1 < (int)(puVar20[-1] << 0x1d))) goto LAB_c07f0cde;
      }
      msleep(1);
    } while( true );
  }
LAB_c07f0cde:
  rtnl_unlock();
  *puStack_9c = 0;
  if (DAT_c07fc53c == (int *)0x0) {
    printk(&DAT_c07895b8);
    return 0xffffffed;
  }
  msleep(10);
  uVar21 = DAT_c07fc75c;
  if ((DAT_c0831c58 == 0xffffffff) || (*DAT_c07fc53c != 0)) {
    if (DAT_c07fc544 == 0) {
      printk(&DAT_c07895e4);
LAB_c07f13e8:
      ic_close_devs();
      if (iStack_8c == 1) {
        printk(&DAT_c0789740);
        return 0xffffffff;
      }
      printk(&DAT_c0789714);
      iStack_8c = 1;
      goto LAB_c07f0c44;
    }
    if ((int)((DAT_c07fc544 ^ DAT_c07fc75c) << 0x1f) < 0) {
      printk(&DAT_c0789620);
    }
    if (DAT_c07fc75c == 0) goto LAB_c07f13e8;
    puStack_9c = (undefined4 *)(uVar21 & 1);
    if (puStack_9c == (undefined4 *)0x0) {
      pcVar10 = "";
    }
    else {
      _DAT_c084e034 = -1;
      _DAT_c084e038 = -1;
      _DAT_c084e03c = -1;
      dev_add_pack(&DAT_c07fc760);
      pcVar10 = "DHCP";
      if ((DAT_c07fc544 & 0x100) == 0) {
        pcVar10 = "BOOTP";
      }
    }
    if (((int)(uVar21 << 0x1e) < 0) && (puStack_9c != (undefined4 *)0x0)) {
      pcVar12 = " and ";
      puVar18 = &DAT_c0789400;
    }
    else if ((uVar21 & 2) == 0) {
      pcVar12 = "";
      puVar18 = &DAT_c07556d8;
    }
    else {
      pcVar12 = "";
      puVar18 = &DAT_c0789400;
    }
    printk(&DAT_c0789648,pcVar10,pcVar12,puVar18);
    piVar25 = DAT_c07fc53c;
    iStack_84 = -30000;
    uStack_90 = 6;
    get_random_bytes(auStack_7c,4);
    __aeabi_uidivmod(auStack_7c[0],100);
    auStack_7c[0] = extraout_r1 + 200;
LAB_c07f0faa:
    if ((puStack_9c != (undefined4 *)0x0) &&
       ((int)((uint)*(ushort *)((int)piVar25 + 10) << 0x1f) < 0)) {
      iVar28 = piVar25[1];
      iVar5 = ((uint)*(ushort *)(iVar28 + 0x156) + (uint)*(ushort *)(iVar28 + 0x15a) & 0xfffffff0) +
              0x10;
      iVar27 = __alloc_skb(*(ushort *)(iVar28 + 0x15c) + 0x24f + iVar5,0x24000c0,0,0xffffffff);
      if (iVar27 != 0) {
        *(int *)(iVar27 + 0xa8) = *(int *)(iVar27 + 0xa8) + iVar5;
        *(int *)(iVar27 + 0x9c) = iVar5 + *(int *)(iVar27 + 0x9c);
        iVar5 = skb_put(iVar27,0x240);
        __memzero(iVar5,0x240);
        iVar13 = *(int *)(iVar27 + 0xa4);
        uVar21 = *(int *)(iVar27 + 0xa8) - iVar13;
        *(short *)(iVar27 + 0x98) = (short)uVar21;
        puVar19 = (uint *)(iVar13 + (uVar21 & 0xffff));
        *(undefined1 *)(iVar13 + (uVar21 & 0xffff)) = 0x45;
        *(undefined2 *)((int)puVar19 + 2) = 0x4002;
        *(undefined2 *)((int)puVar19 + 6) = 0x40;
        *(undefined2 *)(puVar19 + 2) = 0x1140;
        puVar19[4] = 0xffffffff;
        uVar14 = *puVar19;
        uVar29 = puVar19[1];
        uVar21 = 0;
        uVar15 = uVar14 + uVar29;
        uVar30 = puVar19[2];
        uVar16 = uVar15 + uVar30 + CARRY4(uVar14,uVar29);
        uVar31 = puVar19[3];
        puVar7 = puVar19 + 4;
        bVar32 = CARRY4(uVar15,uVar30) || CARRY4(uVar15 + uVar30,(uint)CARRY4(uVar14,uVar29));
        while( true ) {
          bVar33 = CARRY4(uVar16,uVar31) || CARRY4(uVar16 + uVar31,(uint)bVar32);
          uVar16 = uVar16 + uVar31 + bVar32;
          uVar31 = *puVar7;
          if ((uVar21 & 0xf) == 0) break;
          uVar21 = uVar21 - 1;
          puVar7 = puVar7 + 1;
          bVar32 = bVar33;
        }
        uVar21 = uVar16 + uVar31 + bVar33 +
                 (uint)(CARRY4(uVar16,uVar31) || CARRY4(uVar16 + uVar31,(uint)bVar33));
        *(ushort *)((int)puVar19 + 10) =
             ~(ushort)(uVar21 + (uVar21 >> 0x10 | uVar21 * 0x10000) >> 0x10);
        uVar17 = 1;
        *(undefined4 *)(iVar5 + 0x14) = 0x43004400;
        *(undefined2 *)(iVar5 + 0x18) = 0x2c02;
        *(undefined1 *)(iVar5 + 0x1c) = 1;
        uVar2 = *(ushort *)(iVar28 + 0x154);
        if (uVar2 < 0x100) {
          *(char *)(iVar5 + 0x1d) = (char)uVar2;
        }
        else {
          if (uVar2 != 0x306) {
            printk(&DAT_c0789664,uVar2,iVar28);
            uVar17 = (undefined1)*(undefined2 *)(iVar28 + 0x154);
          }
          *(undefined1 *)(iVar5 + 0x1d) = uVar17;
        }
        bVar1 = *(byte *)(iVar28 + 0x17f);
        *(byte *)(iVar5 + 0x1e) = bVar1;
        mmiocpy((void *)(iVar5 + 0x38),*(void **)(iVar28 + 0x1d8),(uint)bVar1);
        uVar21 = DAT_c07fc544 & 0x100;
        uVar14 = (uint)((ulonglong)(-iStack_84 - 30000) * ZEXT48(puStack_94) >> 0x20);
        *(ushort *)(iVar5 + 0x24) =
             (ushort)((uVar14 >> 5 & 0xff) << 8) | (ushort)(uVar14 >> 0xd) & 0xff;
        *(int *)(iVar5 + 0x20) = piVar25[3];
        iVar13 = DAT_c0831c54;
        if (uVar21 == 0) {
          *(undefined1 *)(iVar5 + 0x10c) = 1;
          *(undefined1 *)(iVar5 + 0x192) = 1;
          *(undefined1 *)(iVar5 + 0x112) = 3;
          *(undefined1 *)(iVar5 + 0x10d) = 4;
          *(undefined1 *)(iVar5 + 0x113) = 4;
          *(undefined1 *)(iVar5 + 0x119) = 8;
          *(undefined1 *)(iVar5 + 0x118) = 5;
          *(undefined1 *)(iVar5 + 0x123) = 0x20;
          *(undefined1 *)(iVar5 + 0x122) = 0xc;
          *(undefined1 *)(iVar5 + 0x145) = 0x20;
          *(undefined1 *)(iVar5 + 0x144) = 0x28;
          *(undefined1 *)(iVar5 + 0x167) = 0x28;
          *(undefined1 *)(iVar5 + 400) = 0x39;
          *(undefined1 *)(iVar5 + 0x191) = 2;
          *(undefined4 *)(iVar5 + 0x108) = 0x63538263;
          *(undefined1 *)(iVar5 + 0x166) = 0x11;
          *(undefined1 *)(iVar5 + 0x193) = 0x96;
          *(undefined1 *)(iVar5 + 0x194) = 0xff;
        }
        else {
          bVar32 = DAT_c0831c54 == -1;
          *(undefined1 *)(iVar5 + 0x10c) = 0x35;
          *(undefined1 *)(iVar5 + 0x10d) = 1;
          if (bVar32) {
            cVar11 = '\x01';
          }
          else {
            cVar11 = '\x03';
          }
          *(undefined4 *)(iVar5 + 0x108) = 0x63538263;
          *(char *)(iVar5 + 0x10e) = cVar11;
          uVar21 = DAT_c0831c58;
          if (cVar11 == '\x03') {
            puVar18 = (undefined1 *)(iVar5 + 0x11b);
            *(int *)(iVar5 + 0x111) = iVar13;
            *(undefined1 *)(iVar5 + 0x10f) = 0x36;
            *(uint *)(iVar5 + 0x117) = uVar21;
            *(undefined1 *)(iVar5 + 0x110) = 4;
            *(undefined1 *)(iVar5 + 0x116) = 4;
            *(undefined1 *)(iVar5 + 0x115) = 0x32;
          }
          else {
            puVar18 = (undefined1 *)(iVar5 + 0x10f);
          }
          iVar13 = DAT_c07fc54c;
          *puVar18 = 0x37;
          puVar18[1] = 8;
          *(undefined4 *)(puVar18 + 2) = 0xc060301;
          *(undefined4 *)(puVar18 + 6) = 0x281a110f;
          if (iVar13 == 0) {
            puVar23 = puVar18 + 10;
          }
          else {
            puVar18[10] = 0xc;
            sVar8 = strlen((char *)(*(int *)(*(int *)(*(int *)(uStack_a0 + 0xc) + 0x334) + 4) + 0x45
                                   ));
            puVar18[0xb] = (char)sVar8;
            puVar23 = puVar18 + 0xc + sVar8;
            mmiocpy(puVar18 + 0xc,
                    (void *)(*(int *)(*(int *)(*(int *)(uStack_a0 + 0xc) + 0x334) + 4) + 0x45),sVar8
                   );
          }
          sVar8 = strlen("");
          if ((sVar8 != 0) && ((int)sVar8 < (iVar5 - (int)puVar23) + 0x23f)) {
            sVar8 = sVar8 + 1;
            *puVar23 = 0x3d;
            puVar23[1] = (char)sVar8;
            pvVar9 = mmiocpy(puVar23 + 2,&DAT_c07fc654,sVar8);
            puVar23 = (undefined1 *)((int)pvVar9 + sVar8);
          }
          *puVar23 = 0xff;
        }
        *(int *)(iVar27 + 0x14) = iVar28;
        *(undefined2 *)(iVar27 + 0x94) = 8;
        if ((*(undefined4 **)(iVar28 + 0x13c) != (undefined4 *)0x0) &&
           (pcVar24 = (code *)**(undefined4 **)(iVar28 + 0x13c), pcVar24 != (code *)0x0)) {
          puStack_ac = *(undefined4 **)(iVar27 + 0x54);
          puStack_b0 = *(undefined4 **)(iVar28 + 0x1d8);
          iVar5 = (*pcVar24)(iVar27,iVar28,0x800,iVar28 + 0x200);
          if (iVar5 < 0) {
            kfree_skb(iVar27);
            printk(&DAT_c0774b7c);
            goto LAB_c07f12d2;
          }
        }
        iVar27 = dev_queue_xmit(iVar27);
        if (iVar27 < 0) {
          printk(&DAT_c0774b7c);
        }
      }
    }
LAB_c07f12d2:
    if (*piVar25 == 0) {
      iVar27 = auStack_7c[0] - 30000;
      while ((-30000 - iVar27 < 0 && (DAT_c07fc538 == 0))) {
        schedule_timeout_uninterruptible(1);
      }
    }
    piVar4 = DAT_c07fc540;
    piVar3 = DAT_c07fc53c;
    if ((((int)(DAT_c07fc538 << 0x1f) < 0) && ((int)(DAT_c07fc544 << 0x17) < 0)) &&
       (DAT_c07fc548 != 5)) {
      DAT_c07fc538 = 0;
      printk(&DAT_c07896b8);
      piVar25 = piVar4;
      goto LAB_c07f0faa;
    }
    if (DAT_c07fc538 == 0) {
      piVar25 = (int *)*piVar25;
      if (piVar25 == (int *)0x0) {
        uStack_90 = uStack_90 - 1;
        if (uStack_90 == 0) {
          printk(&DAT_c07896c4);
          goto LAB_c07f1388;
        }
        auStack_7c[0] = auStack_7c[0] * 7 >> 2;
        if (3000 < auStack_7c[0]) {
          auStack_7c[0] = 3000;
        }
        printk(&DAT_c07896d4);
        piVar25 = piVar3;
      }
      goto LAB_c07f0faa;
    }
    printk(&DAT_c07896bc);
LAB_c07f1388:
    if (puStack_9c != (undefined4 *)0x0) {
      dev_remove_pack(&DAT_c07fc760);
    }
    if (DAT_c07fc538 == 0) {
      DAT_c0831c58 = 0xffffffff;
      goto LAB_c07f13e8;
    }
    if ((int)(DAT_c07fc538 << 0x1e) < 0) {
      pcVar10 = "RARP";
    }
    else {
      pcVar10 = "DHCP";
      if ((DAT_c07fc544 & 0x100) == 0) {
        pcVar10 = "BOOTP";
      }
    }
    printk(&DAT_c07896d8,pcVar10,&DAT_c0831c5c);
  }
  else {
    DAT_c07fc540 = DAT_c07fc53c;
  }
  iVar27 = root_nfs_parse_addr(&DAT_c084e040);
  if (DAT_c0831c68 == -1) {
    DAT_c0831c68 = iVar27;
  }
  if (DAT_c07fc54c == 0) {
    sprintf("(none)","%pI4",&DAT_c0831c58);
  }
  if (DAT_c0831c68 == -1) {
    DAT_c0831c68 = DAT_c0831c54;
  }
  if (DAT_c0831c64 == 0xffffffff) {
    uVar21 = DAT_c0831c58 << 0x18;
    if ((int)(uVar21 | (DAT_c0831c58 >> 8 & 0xff) << 0x10 | (DAT_c0831c58 >> 0x10 & 0xff) << 8 |
             DAT_c0831c58 >> 0x18) < 0) {
      if ((uVar21 & 0xc0000000) == 0x80000000) {
        DAT_c0831c64 = 0xffff;
      }
      else {
        if ((uVar21 & 0xe0000000) != 0xc0000000) {
          printk(&DAT_c0789774,&DAT_c0831c58);
          return 0xffffffff;
        }
        DAT_c0831c64 = 0xffffff;
      }
    }
    else {
      DAT_c0831c64 = 0xff;
    }
    printk(&DAT_c07897ac,&DAT_c0831c64);
  }
  _DAT_c084dff0 = DAT_c07fc544 & 0x100 | DAT_c07fc538;
  printk(&DAT_c07897d0);
  iVar27 = DAT_c07fc540[1];
  puStack_b0 = &DAT_c0831c58;
  puStack_ac = &DAT_c0831c64;
  puStack_a8 = &DAT_c0831c60;
  printk(&DAT_c07897e8,iVar27,*(undefined1 *)(iVar27 + 0x17f),*(undefined4 *)(iVar27 + 0x1d8));
  iVar27 = *(int *)(*(int *)(*(int *)(((uint)&puStack_b0 & 0xffffe000) + 0xc) + 0x334) + 4);
  printk(&DAT_c078982c,iVar27 + 0x45,&DAT_c084dff4,iVar27 + 0x149);
  printk(&DAT_c0789858,&DAT_c0831c54,&DAT_c0831c68,&DAT_c084e040);
  if (DAT_c07fc550 != 0) {
    printk(&DAT_c0789890);
  }
  if (_DAT_c084e034 == -1) {
    if (_DAT_c084e038 != -1) {
      iVar27 = 1;
      goto LAB_c07f1582;
    }
    if (_DAT_c084e03c != -1) {
      iVar27 = 2;
      goto LAB_c07f1582;
    }
    iVar27 = 3;
  }
  else {
    iVar27 = 0;
LAB_c07f1582:
    printk(&DAT_c078989c,iVar27,&DAT_c084e034 + iVar27 * 4);
  }
  uVar21 = iVar27 + 1;
  piVar25 = (int *)(&DAT_c084e034 + uVar21 * 4);
  for (; uVar21 < 3; uVar21 = uVar21 + 1) {
    if (*piVar25 != -1) {
      printk(&DAT_c07898b8,uVar21,piVar25);
    }
    piVar25 = piVar25 + 1;
  }
  printk(&DAT_c07495f4);
  __memzero(auStack_7c,0x20);
  strcpy((char *)auStack_7c,(char *)DAT_c07fc540[1]);
  iStack_6c = 2;
  uStack_68 = DAT_c0831c58;
  iVar27 = ic_devinet_ioctl_constprop_0(0x8916,auStack_7c);
  if (iVar27 < 0) {
    uVar22 = 0xffffffff;
    printk(&DAT_c07898d0);
  }
  else {
    iStack_6c = 2;
    uStack_68 = DAT_c0831c64;
    iVar27 = ic_devinet_ioctl_constprop_0(0x891c,auStack_7c);
    if (iVar27 < 0) {
      uVar22 = 0xffffffff;
      printk(&DAT_c0789904);
    }
    else {
      iStack_6c = 2;
      uStack_68 = DAT_c0831c58 | ~DAT_c0831c64;
      iVar5 = ic_devinet_ioctl_constprop_0(0x891a,auStack_7c);
      iVar27 = DAT_c07fc550;
      if (iVar5 < 0) {
        uVar22 = 0xffffffff;
        printk(&DAT_c0789938);
      }
      else {
        if (DAT_c07fc550 != 0) {
          strcpy((char *)auStack_7c,(char *)DAT_c07fc540[1]);
          iStack_6c = iVar27;
          uVar22 = *(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 8);
          *(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 8) = 0;
          DataSynchronizationBarrier(7);
          InstructionSynchronizationBarrier(0xf);
          iVar27 = dev_ioctl(&DAT_c082e2c8,0x8922,auStack_7c);
          *(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 8) = uVar22;
          DataSynchronizationBarrier(7);
          InstructionSynchronizationBarrier(0xf);
          if (iVar27 < 0) {
            printk(&DAT_c0789978,DAT_c07fc550,iVar27);
          }
        }
        if (DAT_c0831c60 == 0xffffffff) {
          uVar22 = 0;
        }
        else {
          __memzero(auStack_7c,0x54);
          uVar21 = (DAT_c0831c58 ^ DAT_c0831c60) & DAT_c0831c64;
          if (uVar21 == 0) {
            uStack_64 = DAT_c0831c60;
            auStack_7c[1] = 2;
            uStack_58 = 2;
            uStack_68 = 2;
            uStack_48 = 3;
            uVar22 = *(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 8);
            *(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 8) = 0;
            DataSynchronizationBarrier(7);
            InstructionSynchronizationBarrier(0xf);
            auStack_7c[2] = uVar21;
            uStack_54 = uVar21;
            iVar27 = ip_rt_ioctl(&DAT_c082e2c8,0x890b,auStack_7c);
            *(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 8) = uVar22;
            DataSynchronizationBarrier(7);
            InstructionSynchronizationBarrier(0xf);
            uVar22 = 0;
            if (-1 < iVar27) goto LAB_c07f174e;
            printk(&DAT_c07899e8,iVar27);
          }
          else {
            printk(&DAT_c07899b0);
          }
          uVar22 = 0xffffffff;
        }
      }
    }
  }
LAB_c07f174e:
  ic_close_devs();
  return uVar22;
}
