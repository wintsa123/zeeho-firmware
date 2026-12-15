// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b27e、FUN_ram_02d92b7e、FUN_ram_02e6869e、FUN_ram_02db0600、FUN_ram_02da6bde，使用字符串 "<MJPEG> %s:%d, call MJPEG_Create "，并访问全局量 LAB_ram_02e01548，根据条件分支处理。
// 名称：FUN_ram_02e01292
// 地址：0x2e01292
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e01292(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  int local_28;
  undefined1 auStack_24 [4];

  iVar8 = *(int *)(param_1 + 0xc);
  *(uint *)(iVar8 + -0x8c) = *(uint *)(iVar8 + -0x8c) & 0xfffffffd;
  *(undefined4 *)(iVar8 + 0x620) = param_2;
  *(undefined1 *)(iVar8 + 0xb20) = 1;
  iVar2 = *(int *)(param_3 + 0x28);
  if (iVar2 == 4) {
    iVar9 = *(int *)(iVar8 + 0x82c);
    iVar2 = *(int *)(iVar8 + 0x548);
    if ((iVar9 != 0) &&
       (((iVar2 == 0x3273346d || (iVar2 == 0x3253344d)) ||
        ((iVar2 == 0x34706d66 || (iVar2 == 0x34504d46)))))) {
      uVar7 = 0;
      do {
        iVar2 = *(int *)(iVar8 + 0x830);
        if ((((*(char *)(iVar9 + uVar7) == '\0') &&
             (iVar4 = iVar9 + uVar7, *(char *)(iVar4 + 1) == '\0')) &&
            (*(char *)(iVar4 + 2) == '\x01')) && (*(char *)(iVar4 + 3) == ' ')) break;
        uVar7 = uVar7 + 1 & 0xff;
      } while (uVar7 < iVar2 - 3U);
      if (iVar2 - uVar7 < 6) {
        return -5;
      }
      iVar2 = FUN_ram_02d8b27e(param_1,param_2,0,*(undefined4 *)(iVar8 + 0x53c),
                               *(undefined4 *)(iVar8 + 0x540),uVar7 + iVar9,iVar2);
      if (iVar2 == 0) {
        return -4;
      }
      goto LAB_ram_02e01548;
    }
    if (iVar2 == 0x31564c46) {
      uVar6 = 0x33363268;
      uVar1 = *(undefined4 *)(iVar8 + 0x53c);
      uVar5 = *(undefined4 *)(iVar8 + 0x540);
      iVar2 = 0x33363268;
    }
    else {
      uVar1 = *(undefined4 *)(iVar8 + 0x53c);
      uVar5 = *(undefined4 *)(iVar8 + 0x540);
      uVar6 = *(undefined4 *)(iVar8 + 0x4fc);
    }
    iVar2 = FUN_ram_02d92b7e(param_2,0,uVar1,uVar5,uVar6,iVar2);
  }
  else if (iVar2 == 7) {
    FUN_ram_02e6869e("<MJPEG> %s:%d, call MJPEG_Create\n","CT_AVI_OpenVideoStream",0x1bd4);
    iVar2 = FUN_ram_02db0600(param_2,*(undefined4 *)(iVar8 + 0x53c),*(undefined4 *)(iVar8 + 0x540),
                             *(undefined4 *)(iVar8 + 0x4fc),*(undefined4 *)(iVar8 + 0x548));
  }
  else {
    if (iVar2 == 6) {
      FUN_ram_02e6869e("<SY> %s:%d, call VC1_Create\n","CT_AVI_OpenVideoStream",0x1bdd);
      iVar2 = FUN_ram_02da6bde(param_2,0);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("<SY> %s:%d, ERROR ...\n","CT_AVI_OpenVideoStream",0x1be1);
        return iVar2;
      }
      iVar2 = *(int *)(iVar8 + 0x548);
      if ((iVar2 == 0x33564d57) || (iVar2 == 0x33766d77)) {
        iVar2 = FUN_ram_02da6024(param_2,*(undefined4 *)(iVar8 + 0x53c),
                                 *(undefined4 *)(iVar8 + 0x540),1);
        if (iVar2 == 0) {
          return -0x10;
        }
        iVar2 = *(int *)(iVar8 + 0x82c);
        if (iVar2 == 0) {
          FUN_ram_02e6869e("ATTENTION: AVI with wmv3 codec WITHOUT metadata!!!!!\n");
          iVar2 = FUN_ram_02da5edc(param_2);
          if (iVar2 == 0) {
            return -4;
          }
          FUN_ram_02e6869e("vc1 destroy fail\n");
          return -4;
        }
        uVar7 = 4;
LAB_ram_02e014ca:
        FUN_ram_02dafcc0(param_2,iVar2,uVar7);
      }
      else if (((iVar2 == 0x31435657) || (iVar2 == 0x31637677)) && (*(int *)(iVar8 + 0x82c) != 0)) {
        iVar2 = FUN_ram_02da6024(param_2,*(undefined4 *)(iVar8 + 0x53c),
                                 *(undefined4 *)(iVar8 + 0x540),0);
        if (iVar2 == 0) {
          return -0x10;
        }
        iVar2 = *(int *)(iVar8 + 0x82c);
        uVar3 = 0;
        do {
          if (((*(char *)(iVar2 + uVar3) == '\0') && (*(char *)(iVar2 + uVar3 + 1) == '\0')) &&
             (*(char *)(iVar2 + uVar3 + 2) == '\x01')) break;
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < *(int *)(iVar8 + 0x830) - 2U);
        uVar7 = *(int *)(iVar8 + 0x830) - uVar3;
        if (uVar7 < 4) {
          iVar2 = FUN_ram_02da5edc(param_2);
          if (iVar2 == 0) {
            return -5;
          }
          FUN_ram_02e6869e("vc1 destroy fail\n");
          return -5;
        }
        iVar2 = uVar3 + iVar2;
        goto LAB_ram_02e014ca;
      }
      FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
      if (local_28 == 3) {
        iVar2 = FUN_ram_02da5edc(param_2);
        if (iVar2 == 0) {
          return -0xf;
        }
        FUN_ram_02e6869e("vc1 destroy fail\n");
        return -0xf;
      }
      goto LAB_ram_02e01548;
    }
    if (iVar2 == 5) {
      iVar2 = FUN_ram_02e0106e(iVar8 + -0xd8);
      if (iVar2 == 1) {
        *(undefined1 *)(iVar8 + 0xb20) = 0;
      }
      iVar2 = FUN_ram_02d97ac0(param_2,0);
    }
    else {
      if (iVar2 != 3) goto LAB_ram_02e01548;
      iVar2 = FUN_ram_02d8de60(param_2,0,1);
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_ram_02e01548:
  FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
  if ((local_28 == 3) ||
     (((*(int *)(iVar8 + 0x548) == 0x33564944 || (*(int *)(iVar8 + 0x548) == 0x33766964)) &&
      ((0x500 < *(int *)(iVar8 + 0x53c) || (0x2d0 < *(int *)(iVar8 + 0x540))))))) {
    return -0xf;
  }
  iVar9 = *(int *)(iVar8 + 0x510);
  *(uint *)(iVar8 + -0x8c) = *(uint *)(iVar8 + -0x8c) | 2;
  uVar7 = *(uint *)(iVar8 + 0x50c);
  *(undefined4 *)(iVar8 + 0x67c) = *(undefined4 *)(param_3 + 0x2c);
  iVar2 = *(int *)(iVar8 + 0x518);
  *(int *)(param_3 + 0x98) = iVar9;
  *(char *)(unaff_gp + -0x1e366) = (char)((uint)(iVar9 + iVar2 * 2) / uVar7);
  *(undefined4 *)(param_3 + 0x9c) = *(undefined4 *)(iVar8 + 0x50c);
  FUN_ram_02e00f3c(iVar8 + -0xd8);
  uVar7 = *(uint *)(iVar8 + 0x510) >> 1;
  if (uVar7 == 0) {
    *(undefined4 *)(iVar8 + 0x684) = 0;
    return 0;
  }
  uVar1 = FUN_ram_02d10d20((ulonglong)*(uint *)(iVar8 + 0x50c) * 90000 + (ulonglong)uVar7,
                           *(uint *)(iVar8 + 0x510),0);
  *(undefined4 *)(iVar8 + 0x684) = uVar1;
  return 0;
}
