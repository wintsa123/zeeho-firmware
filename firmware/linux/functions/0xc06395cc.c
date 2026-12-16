// 功能：处理设备级旧式 ioctl（SIOCSIFFLAGS/SIOCSIFMTU/SIOCSIFNAME/SIOCSIFHWADDR 等）：按命令码分派改标志、改 MTU/名字/MAC、增减组播地址、设置别名、ethtool 私有回调等操作，并做长度与权限检查。
// 名称：dev_ifsioc
// 地址：0xc06395cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_ifsioc(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  size_t __n;
  int *piVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_28 [4];
  int aiStack_24 [4];

  iVar1 = __dev_get_by_name();
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  iVar8 = *(int *)(iVar1 + 0x130);
  if (param_3 < 0x8944) {
    if (0x8913 < param_3) {
      switch(param_3) {
      case 0x8914:
        uVar3 = dev_change_flags(iVar1,(int)*(short *)(param_2 + 0x10));
        return uVar3;
      default:
        goto switchD_c0639604_caseD_8915;
      case 0x891e:
        goto LAB_c063963c;
      case 0x8922:
        uVar3 = dev_set_mtu(iVar1,*(undefined4 *)(param_2 + 0x10));
        return uVar3;
      case 0x8923:
        *(undefined1 *)(param_2 + 0x1f) = 0;
        uVar3 = dev_change_name(iVar1,param_2 + 0x10);
        return uVar3;
      case 0x8924:
        uVar3 = dev_set_mac_address(iVar1,param_2 + 0x10);
        return uVar3;
      case 0x8931:
        if ((*(int *)(iVar8 + 0x20) != 0) && (*(short *)(param_2 + 0x10) == 0)) {
          if (*(int *)(iVar1 + 0x30) << 0x1e < 0) {
            uVar3 = dev_mc_add_global(iVar1,param_2 + 0x12);
            return uVar3;
          }
          return 0xffffffed;
        }
        break;
      case 0x8932:
        if ((*(int *)(iVar8 + 0x20) != 0) && (*(short *)(param_2 + 0x10) == 0)) {
          if (*(int *)(iVar1 + 0x30) << 0x1e < 0) {
            uVar3 = dev_mc_del_global(iVar1,param_2 + 0x12);
            return uVar3;
          }
          return 0xffffffed;
        }
        break;
      case 0x8937:
        if (*(short *)(param_2 + 0x10) == *(short *)(iVar1 + 0x154)) {
          __n = (size_t)*(byte *)(iVar1 + 0x17f);
          if (0xd < __n) {
            __n = 0xe;
          }
          mmiocpy((void *)(iVar1 + 0x200),(void *)(param_2 + 0x12),__n);
          call_netdevice_notifiers(8,iVar1);
          return 0;
        }
        break;
      case 0x8943:
        if (-1 < *(int *)(param_2 + 0x10)) {
          *(int *)(iVar1 + 0x278) = *(int *)(param_2 + 0x10);
          return 0;
        }
      }
      return 0xffffffea;
    }
LAB_c06397b4:
    iVar2 = param_3 - 0x8900;
    if (4 < param_3 - 0x8991) {
LAB_c06396a2:
      if (((3 < iVar2 - 0x47U) && (1 < iVar2 - 0xa2U)) && (1 < iVar2 - 0xb0U)) {
        return 0xffffffea;
      }
    }
  }
  else {
    if (param_3 == 0x8971) {
      if (*(code **)(iVar8 + 0x30) == (code *)0x0) {
        return 0xffffffa1;
      }
      if (*(int *)(iVar1 + 0x30) << 0x1e < 0) {
        uVar3 = (**(code **)(iVar8 + 0x30))(iVar1,param_2 + 0x10);
        return uVar3;
      }
      return 0xffffffed;
    }
    if (param_3 == 0x89b0) {
      uVar4 = *(uint *)(param_2 + 0x10);
      piVar7 = *(int **)(((uint)auStack_28 & 0xffffe000) + 8);
      piVar5 = (int *)(uVar4 + 0xc);
      piVar6 = piVar5;
      if (uVar4 < 0xfffffff4) {
        piVar6 = (int *)((int)piVar5 + (-1 - (int)piVar7));
      }
      if (uVar4 < 0xfffffff4 && piVar5 <= piVar7) {
        piVar7 = (int *)0x0;
      }
      if (piVar7 != (int *)0x0) {
        piVar5 = aiStack_24;
        iVar2 = 0xc;
LAB_c06397a6:
        __memzero(piVar5,iVar2,piVar6);
        return 0xfffffff2;
      }
      iVar2 = arm_copy_from_user(aiStack_24,uVar4,0xc);
      piVar6 = aiStack_24;
      piVar5 = (int *)((0xc - iVar2) + (int)piVar6);
      if (iVar2 != 0) goto LAB_c06397a6;
      if (aiStack_24[0] != 0) {
        return 0xffffffea;
      }
      if ((0xe < (uint)aiStack_24[2]) || (2 < (uint)aiStack_24[1])) {
        return 0xffffffde;
      }
      iVar2 = 0xb0;
      goto LAB_c06396a2;
    }
switchD_c0639604_caseD_8915:
    bVar9 = 0x898f < param_3;
    if (param_3 != 0x8990) {
      bVar9 = 0xe < param_3 - 0x89f0;
    }
    if (bVar9 && (param_3 != 0x8990 && param_3 - 0x89f0 != 0xf)) goto LAB_c06397b4;
  }
  if (*(code **)(iVar8 + 0x2c) != (code *)0x0) {
    if (*(int *)(iVar1 + 0x30) << 0x1e < 0) {
      uVar3 = (**(code **)(iVar8 + 0x2c))(iVar1,param_2,param_3);
      return uVar3;
    }
    return 0xffffffed;
  }
LAB_c063963c:
  return 0xffffffa1;
}
