// 功能：CD-ROM 设备 ioctl 分发入口：按命令号处理介质检测、托盘加载/弹出、TOC/轨道查询、音量、DVD 认证、子通道与音频读取等。
// 名称：cdrom_ioctl
// 地址：0xc05b80d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cdrom_ioctl(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 *puVar9;
  undefined1 auStack_50 [3];
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  uint auStack_3c [8];

  uVar2 = scsi_cmd_blk_ioctl(param_2,param_3,param_4,param_5);
  if (uVar2 != 0xffffffe7) {
    return uVar2;
  }
  switch(param_4) {
  case 0x5309:
    iVar3 = *param_1;
    uVar2 = *(uint *)(iVar3 + 0x34) & ~param_1[5];
    if ((int)(uVar2 << 0x1e) < 0) {
      if ((param_1[0xb] != 1) || ((*(byte *)(param_1 + 0x11) & 4) != 0)) {
        return 0xfffffff0;
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        uVar2 = (**(code **)(iVar3 + 0x18))(param_1);
        if (uVar2 != 0) {
          return uVar2;
        }
        iVar3 = *param_1;
      }
      uVar2 = (**(code **)(iVar3 + 0x14))(param_1,1);
      return uVar2;
    }
    break;
  default:
    if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x13))
    goto switchD_c05b8980_caseD_5304;
    __memzero(&uStack_4c,0x2c);
    if (0x5317 < param_4) {
      switch(param_4) {
      case 0x5390:
        uVar2 = mmc_ioctl_dvd_read_struct(param_1,param_5,&uStack_4c);
        break;
      default:
        goto switchD_c05b8980_caseD_5304;
      case 0x5392:
        uVar2 = mmc_ioctl_dvd_auth(param_1,param_5);
        break;
      case 0x5394:
        uVar2 = mmc_ioctl_cdrom_next_writable(param_1,param_5);
        break;
      case 0x5395:
        uVar2 = mmc_ioctl_cdrom_last_written(param_1,param_5);
      }
      goto LAB_c05b89ec;
    }
    if (0x5300 < param_4) {
      switch(param_4) {
      case 0x5301:
      case 0x5302:
        uVar2 = mmc_ioctl_cdrom_pause_resume(param_1,&uStack_4c,param_4);
        break;
      case 0x5303:
        uVar2 = mmc_ioctl_cdrom_play_msf(param_1,param_5,&uStack_4c);
        if (uVar2 != 0xffffffe7) {
          return uVar2;
        }
        goto switchD_c05b84da_caseD_5303;
      default:
        goto switchD_c05b8980_caseD_5304;
      case 0x5307:
      case 0x5308:
        uVar2 = mmc_ioctl_cdrom_start_stop(param_1,&uStack_4c,param_4);
        break;
      case 0x530a:
      case 0x5313:
        uVar2 = mmc_ioctl_cdrom_volume(param_1,param_5,&uStack_4c,param_4);
        break;
      case 0x530b:
        uVar2 = mmc_ioctl_cdrom_subchannel(param_1,param_5);
        if (uVar2 != 0xffffffe7) {
          return uVar2;
        }
        goto LAB_c05b8890;
      case 0x530c:
      case 0x530d:
      case 0x5314:
        uVar2 = mmc_ioctl_cdrom_read_data(param_1,param_5,&uStack_4c,param_4);
        break;
      case 0x530e:
        uVar2 = mmc_ioctl_cdrom_read_audio(param_1,param_5);
        break;
      case 0x5317:
        uVar2 = mmc_ioctl_cdrom_play_blk(param_1,param_5,&uStack_4c);
      }
LAB_c05b89ec:
      if (uVar2 != 0xffffffe7) {
        return uVar2;
      }
    }
switchD_c05b8980_caseD_5304:
    switch(param_4) {
    case 0x5301:
    case 0x5302:
    case 0x5307:
    case 0x5308:
      iVar3 = *param_1;
      if (-1 < (int)((*(uint *)(iVar3 + 0x34) & ~param_1[5]) << 0x17)) {
        return 0xffffffda;
      }
      if (param_1[8] << 0x1b < 0) {
        uVar2 = check_for_audio_disc_part_0(param_1);
        if (uVar2 != 0) {
          return uVar2;
        }
        iVar3 = *param_1;
      }
      uVar2 = (**(code **)(iVar3 + 0x30))(param_1,param_4,0);
      return uVar2;
    case 0x5303:
switchD_c05b84da_caseD_5303:
      if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x17)) {
        return 0xffffffda;
      }
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffffa && param_5 + 6 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar3 = arm_copy_from_user(&uStack_4c,param_5,6);
        if (iVar3 == 0) {
          uVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x5303,&uStack_4c);
          return uVar2;
        }
      }
      else {
        iVar3 = 6;
      }
      __memzero((6 - iVar3) + (int)&uStack_4c);
      return 0xfffffff2;
    case 0x5304:
      if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x17)) {
        return 0xffffffda;
      }
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffffc && param_5 + 4 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar3 = arm_copy_from_user(&uStack_4c,param_5,4);
        if (iVar3 == 0) {
          if ((param_1[8] << 0x1b < 0) &&
             (uVar2 = check_for_audio_disc_part_0(param_1,*param_1), uVar2 != 0)) {
            return uVar2;
          }
          uVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x5304,&uStack_4c);
          return uVar2;
        }
        goto LAB_c05b8b78;
      }
      break;
    case 0x5305:
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffffe && param_5 + 2 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar3 = arm_copy_from_user(&uStack_4c,param_5,2);
        if (iVar3 == 0) {
          uVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x5305,&uStack_4c);
          if (uVar2 != 0) {
            return uVar2;
          }
          uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
          if (param_5 < 0xfffffffe && param_5 + 2 <= uVar2) {
            uVar2 = 0;
          }
          if (uVar2 != 0) {
            return 0xfffffff2;
          }
          iVar3 = arm_copy_to_user(param_5,&uStack_4c,2);
          goto joined_r0xc05b8af8;
        }
      }
      else {
        iVar3 = 2;
      }
      __memzero((2 - iVar3) + (int)&uStack_4c);
      return 0xfffffff2;
    case 0x5306:
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffff4 && param_5 + 0xc <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar3 = arm_copy_from_user(&uStack_4c,param_5,0xc);
        if (iVar3 == 0) {
          uVar2 = uStack_4c >> 0x10 & 0xff;
          if (1 < uVar2 - 1) {
            return 0xffffffea;
          }
          uStack_4c._0_3_ = CONCAT12(2,(undefined2)uStack_4c);
          uVar5 = (**(code **)(*param_1 + 0x30))(param_1,0x5306,&uStack_4c);
          if (uVar5 != 0) {
            return uVar5;
          }
          sanitize_format(&uStack_48,(int)&uStack_4c + 2,uVar2);
          uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
          if (param_5 < 0xfffffff4 && param_5 + 0xc <= uVar2) {
            uVar2 = 0;
          }
          if (uVar2 != 0) {
            return 0xfffffff2;
          }
          iVar3 = arm_copy_to_user(param_5,&uStack_4c,0xc);
          goto joined_r0xc05b8af8;
        }
      }
      else {
        iVar3 = 0xc;
      }
      __memzero((0xc - iVar3) + (int)&uStack_4c);
      return 0xfffffff2;
    default:
      goto switchD_c05b84da_caseD_5309;
    case 0x530a:
      if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x17)) {
        return 0xffffffda;
      }
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffffc && param_5 + 4 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar3 = arm_copy_from_user(&uStack_4c,param_5,4);
        if (iVar3 == 0) {
          uVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x530a,&uStack_4c);
          return uVar2;
        }
        goto LAB_c05b8b78;
      }
      break;
    case 0x530b:
LAB_c05b8890:
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffff0 && param_5 + 0x10 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar3 = arm_copy_from_user(&uStack_4c,param_5,0x10);
        if (iVar3 == 0) {
          uVar2 = uStack_4c & 0xff;
          if (1 < uVar2 - 1) {
            return 0xffffffea;
          }
          uStack_4c = CONCAT31(uStack_4c._1_3_,2);
          uVar5 = (**(code **)(*param_1 + 0x30))(param_1,0x530b,&uStack_4c);
          if (uVar5 != 0) {
            return uVar5;
          }
          uStack_4d = (undefined1)uStack_4c;
          sanitize_format(&iStack_44,&uStack_4d,uVar2);
          sanitize_format(&iStack_40,&uStack_4c);
          uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
          if (param_5 < 0xfffffff0 && param_5 + 0x10 <= uVar2) {
            uVar2 = 0;
          }
          if (uVar2 != 0) {
            return 0xfffffff2;
          }
          iVar3 = arm_copy_to_user(param_5,extraout_r1,0x10);
          goto joined_r0xc05b8af8;
        }
      }
      else {
        iVar3 = 0x10;
      }
      __memzero((0x10 - iVar3) + (int)&uStack_4c);
      return 0xfffffff2;
    case 0x5313:
      if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x17)) {
        return 0xffffffda;
      }
      uVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x5313,&uStack_4c);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_5 < 0xfffffffc && param_5 + 4 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        return 0xfffffff2;
      }
      iVar3 = arm_copy_to_user(param_5,&uStack_4c,4);
joined_r0xc05b8af8:
      if (iVar3 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
    iVar3 = 4;
LAB_c05b8b78:
    __memzero(auStack_50 + (8 - iVar3));
    return 0xfffffff2;
  case 0x530f:
    if ((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x1e) < 0) {
      if ((*(byte *)(param_1 + 0x11) & 4) != 0) {
        return 0xfffffff0;
      }
      uVar2 = param_1[8];
      if (param_5 == 0) {
        param_1[8] = uVar2 & 0xfffffffc;
        return 0;
      }
      param_1[8] = uVar2 & 0xc0000000 | uVar2 & 0x3ffffffc | 3;
      return *(byte *)(param_1 + 0x11) & 4;
    }
    break;
  case 0x5310:
    if (-1 < *(int *)(*param_1 + 0x34) << 0x1a) {
      return 0xffffffda;
    }
    puVar9 = *(undefined4 **)(((uint)auStack_50 & 0xffffe000) + 8);
    puVar6 = (undefined4 *)(param_5 + 8);
    puVar7 = puVar6;
    if (param_5 < 0xfffffff8) {
      puVar7 = (undefined4 *)((int)puVar6 + (-1 - (int)puVar9));
    }
    if (param_5 < 0xfffffff8 && puVar6 <= puVar9) {
      puVar9 = (undefined4 *)0x0;
    }
    if (puVar9 == (undefined4 *)0x0) {
      iVar3 = arm_copy_from_user(&uStack_4c,param_5,8);
      puVar7 = &uStack_4c;
      puVar6 = (undefined4 *)((8 - iVar3) + (int)puVar7);
      if (iVar3 == 0) {
        uVar2 = uStack_48 >> 8 & 0xff;
        if (1 < uVar2 - 1) {
          return 0xffffffea;
        }
        uStack_48._0_2_ = CONCAT11(1,(undefined1)uStack_48);
        uVar5 = (**(code **)(*param_1 + 0x24))(param_1,&uStack_4c);
        if (uVar5 != 0) {
          return uVar5;
        }
        sanitize_format(&uStack_4c,(int)&uStack_48 + 1,uVar2);
        uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
        if (param_5 < 0xfffffff8 && param_5 + 8 <= uVar2) {
          uVar2 = 0;
        }
        if (uVar2 != 0) {
          return 0xfffffff2;
        }
        iVar3 = arm_copy_to_user(param_5,&uStack_4c,8);
        goto joined_r0xc05b8af8;
      }
    }
    else {
      puVar6 = &uStack_4c;
      iVar3 = 8;
    }
    __memzero(puVar6,iVar3,puVar7);
    return 0xfffffff2;
  case 0x5311:
    if (-1 < *(int *)(*param_1 + 0x34) << 0x19) {
      return 0xffffffda;
    }
    uVar2 = (**(code **)(*param_1 + 0x28))(param_1,&uStack_4c);
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
    if (param_5 < 0xfffffff2 && param_5 + 0xe <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      return 0xfffffff2;
    }
    iVar3 = arm_copy_to_user(param_5,&uStack_4c,0xe);
    goto joined_r0xc05b8af8;
  case 0x5312:
    iVar3 = capable(0x15);
    if (iVar3 == 0) {
      return 0xfffffff3;
    }
    if ((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x16) < 0) {
      invalidate_bdev(param_2);
      uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
      return uVar2;
    }
    break;
  case 0x5319:
    if ((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x1f) < 0) {
      uVar2 = (**(code **)(*param_1 + 0x14))(param_1,0);
      return uVar2;
    }
    break;
  case 0x5320:
    switch(param_5) {
    case 0:
      return param_1[8] & 0x3fffffff;
    default:
      if ((*(uint *)(*param_1 + 0x34) & ~param_1[5] & param_5) == 0) {
        return 0xffffffda;
      }
      break;
    case 4:
    case 0x10:
      break;
    case 8:
      if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x1d)) {
        return 0xffffffda;
      }
    }
    uVar2 = param_1[8] & 0x3fffffff;
    param_1[8] = param_1[8] & 0xc0000000U | param_5 & 0x3fffffff | uVar2;
    return param_5 & 0x3fffffff | uVar2;
  case 0x5321:
    uVar2 = param_1[8] & 0x3fffffffU & ~param_5;
    param_1[8] = param_1[8] & 0xc0000000U | uVar2;
    return uVar2;
  case 0x5322:
    if ((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x1c) < 0) {
      uVar2 = (**(code **)(*param_1 + 0x1c))(param_1,param_5);
      return uVar2;
    }
    break;
  case 0x5323:
    iVar3 = *param_1;
    if ((int)((*(uint *)(iVar3 + 0x34) & ~param_1[5]) << 0x1b) < 0) {
      if ((1 < param_5 + 0x80000002) && ((uint)param_1[7] <= param_5)) {
        return 0xffffffea;
      }
      pcVar8 = *(code **)(iVar3 + 0x20);
      if (pcVar8 == (code *)0x0) {
        if (*(code **)(iVar3 + 0xc) == (code *)0x0) {
          (**(code **)(iVar3 + 0x10))(param_1,param_5);
        }
        else {
          (**(code **)(iVar3 + 0xc))(param_1,0,param_5);
        }
        if (param_5 == 0x7ffffffe) {
          *(byte *)((int)param_1 + 0x23) = *(byte *)((int)param_1 + 0x23) | 0xc0;
          uVar2 = cdrom_load_unload(param_1,0xffffffff);
          return uVar2;
        }
        pbVar4 = (byte *)kmem_cache_alloc(_DAT_c08424c0,0x24000c0);
        if (pbVar4 == (byte *)0x0) {
          return 0xfffffff4;
        }
        uVar2 = cdrom_read_mech_status(param_1,pbVar4);
        if (uVar2 == 0) {
          bVar1 = *pbVar4;
          kfree(pbVar4);
          if ((1 < param_1[0xb]) || ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1d) < 0)) {
            if (param_5 == 0x7fffffff) {
              return bVar1 & 0x1f;
            }
            return 0xfffffff0;
          }
          uVar2 = bVar1 & 0x1f;
          if (param_5 != 0x7fffffff) {
            uVar2 = param_5;
          }
          *(byte *)((int)param_1 + 0x23) = *(byte *)((int)param_1 + 0x23) | 0xc0;
          uVar5 = cdrom_load_unload(param_1,uVar2);
          if (uVar5 == 0) {
            return uVar2;
          }
          return uVar5;
        }
        goto LAB_c05b8324;
      }
      goto LAB_c05b8282;
    }
    break;
  case 0x5325:
    uVar2 = *(uint *)(*param_1 + 0x34) & ~param_1[5];
    if (-1 < (int)(uVar2 << 0x18)) {
      return 0xffffffda;
    }
    uVar2 = ((uVar2 ^ 0x10) & 0x1f) >> 4;
    if (param_5 == 0x7fffffff) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
      uVar2 = media_changed(param_1,1);
      return uVar2;
    }
    if ((uint)param_1[7] <= param_5) {
      return 0xffffffea;
    }
    pbVar4 = (byte *)kmem_cache_alloc(_DAT_c08424c0,0x24000c0);
    if (pbVar4 == (byte *)0x0) {
      return 0xfffffff4;
    }
    uVar2 = cdrom_read_mech_status(param_1,pbVar4);
    if (uVar2 == 0) {
      uVar2 = pbVar4[(param_5 + 2) * 4] & 1;
    }
LAB_c05b8324:
    kfree(pbVar4);
    return uVar2;
  case 0x5326:
    uVar2 = *(uint *)(*param_1 + 0x34);
    if ((int)(uVar2 << 0x14) < 0) {
      if ((-1 < (int)((uVar2 & ~param_1[5]) << 0x1b)) || (param_5 + 0x80000002 < 2)) {
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x7fffffff);
        return uVar2;
      }
      if ((uint)param_1[7] <= param_5) {
        return 0xffffffea;
      }
      if ((*(byte *)(param_1 + 0x11) & 3) != 0) {
        return 0;
      }
      pbVar4 = (byte *)kmem_cache_alloc(_DAT_c08424c0,0x24000c0);
      if (pbVar4 == (byte *)0x0) {
        return 0xfffffff4;
      }
      uVar2 = cdrom_read_mech_status(param_1,pbVar4);
      if (uVar2 == 0) {
        if ((char)pbVar4[(param_5 + 2) * 4] < '\0') {
          uVar2 = 4;
        }
        else {
          uVar2 = 1;
        }
      }
      goto LAB_c05b8324;
    }
    break;
  case 0x5327:
    cdrom_count_tracks(param_1,&uStack_4c);
    if (auStack_3c[0] != 0) {
      return auStack_3c[0];
    }
    if (0 < (int)uStack_48) {
      if ((uStack_4c == 0 && iStack_44 == 0) && iStack_40 == 0) {
        return 100;
      }
      return 0x69;
    }
    if (0 < iStack_44) {
      return 0x68;
    }
    if (0 < iStack_40) {
      return 0x67;
    }
    if ((int)uStack_4c < 1) {
      return 0;
    }
    return 0x65;
  case 0x5328:
    return param_1[7];
  case 0x5329:
    iVar3 = *param_1;
    if (-1 < (int)((*(uint *)(iVar3 + 0x34) & ~param_1[5]) << 0x1d)) {
      return 0xffffffa1;
    }
    *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 0xfb | (param_5 != 0) << 2;
    if (param_5 == 0 && param_1[0xb] != 1) {
      iVar3 = capable(0x15);
      if (iVar3 == 0) {
        return 0xfffffff0;
      }
      iVar3 = *param_1;
    }
    pcVar8 = *(code **)(iVar3 + 0x18);
LAB_c05b8282:
    uVar2 = (*pcVar8)(param_1,param_5);
    return uVar2;
  case 0x5330:
    iVar3 = capable(0x15);
    if (iVar3 == 0) {
      return 0xfffffff3;
    }
    DAT_c084a091 = param_5 != 0;
    return (uint)(param_5 != 0);
  case 0x5331:
    return *(uint *)(*param_1 + 0x34) & ~param_1[5];
  }
switchD_c05b84da_caseD_5309:
  return 0xffffffda;
}
