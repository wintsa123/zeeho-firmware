// 功能：SCSI 块设备 ioctl 分发：处理 CDROM 专用命令、SG_IO/SG_GET_*、SCSI_IOCTL_*（发送诊断、复位、超时设置）及时间单位转换。
// 名称：scsi_cmd_ioctl
// 地址：0xc0525cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_cmd_ioctl(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int extraout_r2_00;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_88 [4];
  undefined4 auStack_84 [4];
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_60;
  undefined4 auStack_58 [2];
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  char cStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_18;

  if (param_1 == 0) {
    return -6;
  }
  if (param_4 < 0x2286) {
    if (param_4 < 0x2272) {
      if (param_4 == 0x2202) {
        iVar1 = jiffies_to_clock_t(*(undefined4 *)(param_1 + 0x344));
        return iVar1;
      }
      if (param_4 < 0x2203) {
        if (param_4 != 1) {
          if (param_4 != 0x2201) {
            return -0x19;
          }
          iVar1 = __get_user_4(param_5,*(int *)(((uint)auStack_88 & 0xffffe000) + 8) + -1);
          if (iVar1 == 0) {
            uVar3 = clock_t_to_jiffies(extraout_r2);
            *(undefined4 *)(param_1 + 0x344) = uVar3;
            return 0;
          }
          return iVar1;
        }
        printk(&DAT_c0760e98,*(int *)(((uint)auStack_88 & 0xffffe000) + 0xc) + 0x30c);
        if (param_5 != 0) {
          iVar1 = sg_scsi_ioctl(param_1,param_2,param_3);
          return iVar1;
        }
LAB_c0525d4a:
        return -0x16;
      }
      if (param_4 != 0x2203) {
        return -0x19;
      }
      uVar3 = 1;
    }
    else {
      switch(param_4) {
      case 0x2272:
        uVar7 = *(uint *)(param_1 + 0x308);
        if (0x3ffffe < uVar7) {
          uVar7 = 0x3fffff;
        }
        iVar1 = *(int *)(param_1 + 0x348);
        if ((int)(uVar7 * 0x200) <= *(int *)(param_1 + 0x348)) {
          iVar1 = uVar7 * 0x200;
        }
        iVar1 = __put_user_4(param_5,*(int *)(((uint)auStack_88 & 0xffffe000) + 8) + -1,iVar1);
        return iVar1;
      default:
        return -0x19;
      case 0x2275:
        iVar1 = __get_user_4(param_5,*(int *)(((uint)auStack_88 & 0xffffe000) + 8) + -1);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (extraout_r2_00 < 0) {
          return -0x16;
        }
        uVar7 = *(uint *)(param_1 + 0x308);
        if (0x3ffffe < uVar7) {
          uVar7 = 0x3fffff;
        }
        iVar1 = uVar7 * 0x200;
        if (extraout_r2_00 <= iVar1) {
          iVar1 = extraout_r2_00;
        }
        *(int *)(param_1 + 0x348) = iVar1;
        return 0;
      case 0x2282:
        uVar3 = 0x773f;
        break;
      case 0x2285:
        puVar6 = *(undefined4 **)(((uint)auStack_88 & 0xffffe000) + 8);
        puVar4 = (undefined4 *)(param_5 + 0x40);
        puVar5 = puVar4;
        if (param_5 < 0xffffffc0) {
          puVar5 = (undefined4 *)((int)puVar4 + (-1 - (int)puVar6));
        }
        if (param_5 < 0xffffffc0 && puVar4 <= puVar6) {
          puVar6 = (undefined4 *)0x0;
        }
        if (puVar6 == (undefined4 *)0x0) {
          iVar1 = arm_copy_from_user(auStack_58,param_5,0x40);
          puVar5 = auStack_58;
          puVar4 = (undefined4 *)((0x40 - iVar1) + (int)puVar5);
          if (iVar1 == 0) {
            iVar1 = sg_io(param_1,param_2,auStack_58,param_3);
            if (iVar1 == -0xe) {
              return -0xe;
            }
            uVar7 = *(uint *)(((uint)auStack_88 & 0xffffe000) + 8);
            if (param_5 < 0xffffffc0 && param_5 + 0x40 <= uVar7) {
              uVar7 = 0;
            }
            if (uVar7 != 0) {
              return -0xe;
            }
            iVar2 = arm_copy_to_user(param_5,auStack_58,0x40);
            goto joined_r0xc052604a;
          }
        }
        else {
          puVar4 = auStack_58;
          iVar1 = 0x40;
        }
        goto LAB_c0525fc2;
      }
    }
    iVar1 = __put_user_4(param_5,*(int *)(((uint)auStack_88 & 0xffffe000) + 8) + -1,uVar3);
    return iVar1;
  }
  if (param_4 != 0x5382) {
    if (param_4 < 0x5383) {
      if (param_4 == 0x5309) {
        iVar1 = __blk_send_generic_constprop_0(param_1,param_2,2);
        return iVar1;
      }
      if (param_4 == 0x5319) {
        iVar1 = __blk_send_generic_constprop_0(param_1,param_2,3);
        return iVar1;
      }
      return -0x19;
    }
    if (param_4 != 0x5386) {
      if (param_4 != 0x5393) {
        return -0x19;
      }
      puVar6 = *(undefined4 **)(((uint)auStack_88 & 0xffffe000) + 8);
      puVar4 = (undefined4 *)(param_5 + 0x2c);
      puVar5 = puVar4;
      if (param_5 < 0xffffffd4) {
        puVar5 = (undefined4 *)((int)puVar4 + (-1 - (int)puVar6));
      }
      if (param_5 < 0xffffffd4 && puVar4 <= puVar6) {
        puVar6 = (undefined4 *)0x0;
      }
      if (puVar6 == (undefined4 *)0x0) {
        iVar1 = arm_copy_from_user(auStack_84,param_5,0x2c);
        puVar5 = auStack_84;
        puVar4 = (undefined4 *)((0x2c - iVar1) + (int)puVar5);
        if (iVar1 == 0) {
          uStack_60 = clock_t_to_jiffies(uStack_60);
          __memzero(auStack_58,0x40);
          auStack_58[0] = 0x53;
          uStack_4c = uStack_74;
          uStack_50 = 0xc;
          switch(uStack_68) {
          case 0:
            auStack_58[1] = 0xfffffffb;
            break;
          case 1:
            auStack_58[1] = 0xfffffffe;
            break;
          case 2:
            auStack_58[1] = 0xfffffffd;
            break;
          case 3:
            auStack_58[1] = 0xffffffff;
            break;
          default:
            goto LAB_c0525d4a;
          }
          uStack_48 = auStack_84[3];
          iStack_40 = iStack_6c;
          if (iStack_6c != 0) {
            uStack_4f = 0x40;
          }
          uStack_3c = jiffies_to_msecs(uStack_60);
          uStack_50 = 0xc;
          uStack_44 = param_5;
          iVar1 = sg_io(param_1,param_2,auStack_58,param_3);
          if (iVar1 == -0xe) {
            return -0xe;
          }
          if (cStack_2c != '\0') {
            iVar1 = -5;
          }
          uVar7 = *(uint *)(((uint)auStack_88 & 0xffffe000) + 8);
          uStack_74 = uStack_24;
          if (param_5 < 0xffffffd4 && param_5 + 0x2c <= uVar7) {
            uVar7 = 0;
          }
          if (uVar7 != 0) {
            return -0xe;
          }
          iStack_70 = iVar1;
          iVar2 = arm_copy_to_user(param_5,auStack_84,0x2c);
joined_r0xc052604a:
          if (iVar2 == 0) {
            return iVar1;
          }
          return -0xe;
        }
      }
      else {
        puVar4 = auStack_84;
        iVar1 = 0x2c;
      }
LAB_c0525fc2:
      __memzero(puVar4,iVar1,puVar5);
      return -0xe;
    }
  }
  iVar1 = scsi_get_idlun_constprop_0(param_5);
  return iVar1;
}
