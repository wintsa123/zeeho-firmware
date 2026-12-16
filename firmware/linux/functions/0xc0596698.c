// 功能：SCSI ioctl 分发：处理 SG_IO、SG_GET/Set 请求、TUR、介质移除控制等，检查 capable 权限后执行内部命令并回填结果。
// 名称：scsi_ioctl
// 地址：0xc0596698
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_ioctl(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  size_t sVar3;
  uint extraout_r2;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r3;
  char *pcVar7;
  int iVar8;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;

  if (param_2 - 1U < 6) {
    printk(&DAT_c0760e98,*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x30c);
    switch(param_2) {
    case 1:
      iVar5 = capable(0x15);
      if ((iVar5 == 0) || (iVar5 = capable(0x11), iVar5 == 0)) {
        return 0xfffffff3;
      }
      uVar1 = sg_scsi_ioctl(param_1[1],0,0,param_3);
      return uVar1;
    case 2:
      uVar1 = scsi_test_unit_ready(param_1,1000,5,0);
      return uVar1;
    case 5:
      uStack_27 = 0;
      uStack_28 = 0x1b;
      uStack_23 = 0;
      uStack_25 = 0;
      uStack_26 = 0;
      uStack_24 = 1;
      uVar1 = ioctl_internal_command_constprop_0(param_1,&uStack_28,6000);
      return uVar1;
    case 6:
      uStack_27 = 0;
      uStack_28 = 0x1b;
      uStack_23 = 0;
      uStack_25 = 0;
      uStack_26 = 0;
      uStack_24 = 0;
      uVar1 = ioctl_internal_command_constprop_0(param_1,&uStack_28,6000);
      return uVar1;
    }
switchD_c05966c2_caseD_5383:
    pcVar4 = *(code **)(*(int *)(*param_1 + 0x4c) + 0x14);
    if (pcVar4 == (code *)0x0) {
      return 0xffffffea;
    }
    uVar1 = (*pcVar4)(param_1,param_2,param_3);
    return uVar1;
  }
  if (0x5387 < param_2) goto switchD_c05966c2_caseD_5383;
  if (param_2 < 0x5380) {
    if ((6 < param_2) && (param_2 == 0x2284)) {
      uVar1 = scsi_ioctl_reset(param_1,param_3);
      return uVar1;
    }
    goto switchD_c05966c2_caseD_5383;
  }
  switch(param_2) {
  case 0x5380:
    if ((*(byte *)(param_1 + 0x2a) & 9) != 9) {
      return 0;
    }
    uVar1 = scsi_set_medium_removal_part_0(param_1,1);
    break;
  case 0x5381:
    if ((*(byte *)(param_1 + 0x2a) & 9) != 9) {
      return 0;
    }
    uVar1 = scsi_set_medium_removal_part_0(param_1,0);
    break;
  case 0x5382:
    uVar6 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    uVar2 = uVar6;
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar6) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar5 = *param_1;
      __put_user_4(param_3,uVar6 - 1,
                   (param_1[0x14] & 0xffU) * 0x100 +
                   (param_1[0x12] & 0xffU) * 0x10000 + *(int *)(iVar5 + 0xa4) * 0x1000000 +
                   (uint)*(byte *)(param_1 + 0x11));
      __put_user_4(param_3 + 4,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                   *(undefined4 *)(iVar5 + 0xc0));
      return extraout_r3;
    }
    goto LAB_c0596836;
  default:
    goto switchD_c05966c2_caseD_5383;
  case 0x5385:
    if (param_3 != 0) {
      iVar8 = *param_1;
      iVar5 = __get_user_4(param_3,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
      if (iVar5 != 0) goto LAB_c0596836;
      iVar5 = *(int *)(iVar8 + 0x4c);
      pcVar4 = *(code **)(iVar5 + 0x10);
      if (pcVar4 == (code *)0x0) {
        pcVar7 = *(char **)(iVar5 + 4);
      }
      else {
        pcVar7 = (char *)(*pcVar4)(iVar8);
      }
      if (pcVar7 == (char *)0x0) goto LAB_c0596858;
      sVar3 = strlen(pcVar7);
      if (sVar3 < extraout_r2) {
        uVar6 = sVar3 + 1;
        uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar6) && param_3 + uVar6 <= uVar2) {
          uVar2 = 0;
        }
        if (uVar2 != 0) goto LAB_c0596836;
LAB_c0596826:
        uVar6 = arm_copy_to_user(param_3,pcVar7,uVar6);
      }
      else {
        uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
        if (!CARRY4(param_3,extraout_r2) && param_3 + extraout_r2 <= uVar2) {
          uVar2 = 0;
        }
        uVar6 = extraout_r2;
        if (uVar2 == 0) goto LAB_c0596826;
      }
      if (uVar6 != 0) goto LAB_c0596836;
    }
LAB_c0596858:
    uVar1 = 1;
    break;
  case 0x5386:
    uVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                         *(undefined4 *)(*param_1 + 0xa4));
    break;
  case 0x5387:
    iVar5 = *(int *)(*param_1 + 0x130);
    if (iVar5 == 0) {
      return 0xfffffffa;
    }
    pcVar7 = *(char **)(iVar5 + 0x2c);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = *(char **)(iVar5 + 8);
    }
    uVar2 = strlen(pcVar7);
    if (0x13 < uVar2) {
      uVar2 = 0x14;
    }
    uVar6 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar2) && param_3 + uVar2 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar2 = arm_copy_to_user(param_3,pcVar7,uVar2);
    }
    if (uVar2 == 0) {
      return 0;
    }
LAB_c0596836:
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
