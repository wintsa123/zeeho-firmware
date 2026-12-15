// 功能：随机设备 ioctl：处理 RNDGETENTCNT、RNDADDTOENTCNT、RNDADDENTROPY、RNDZAPENTCNT、RNDCLEARPOOL、RNDRESEEDCRNG 等，校验 CAP_SYS_ADMIN 后读写熵计数和随机池。
// 名称：random_ioctl
// 地址：0xc0569180
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int random_ioctl(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  uint extraout_r3;
  undefined1 *puVar2;
  undefined1 auStack_90 [128];

  puVar2 = auStack_90 + 0x80;
  if (param_2 == 0x40045201) {
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      iVar1 = __get_user_4(param_3,*(int *)(((uint)puVar2 & 0xffffe000) + 8) + -1);
      if (iVar1 != 0) {
        return -0xe;
      }
      iVar1 = 0x1000;
      if (extraout_r2 < 0) {
        return -0x16;
      }
      if (extraout_r2 < 0x1001) {
        iVar1 = extraout_r2;
      }
      credit_entropy_bits(&DAT_c0820ea0,iVar1);
      return 0;
    }
  }
  else {
    if (0x40045201 < param_2) {
      if (param_2 == 0x40085203) {
        iVar1 = capable(0x15);
        if (iVar1 == 0) {
          return -1;
        }
        iVar1 = __get_user_4(param_3,*(int *)(((uint)puVar2 & 0xffffe000) + 8) + -1);
        if (iVar1 == 0) {
          if (extraout_r2_00 < 0) {
            return -0x16;
          }
          iVar1 = __get_user_4(param_3 + 4,*(int *)(((uint)puVar2 & extraout_r3) + 8) + -1);
          if (iVar1 == 0) {
            iVar1 = write_pool_constprop_0(param_3 + 8,extraout_r2_01);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = 0x1000;
            if (extraout_r2_00 < 0x1001) {
              iVar1 = extraout_r2_00;
            }
            credit_entropy_bits(&DAT_c0820ea0,iVar1);
            return 0;
          }
        }
      }
      else {
        if (param_2 != 0x80045200) {
          return -0x16;
        }
        iVar1 = __put_user_4(param_3,*(int *)(((uint)puVar2 & 0xffffe000) + 8) + -1,
                             DAT_c0820ec8 >> 3);
        if (iVar1 == 0) {
          return 0;
        }
      }
      return -0xe;
    }
    if (param_2 != 0x5206) {
      if (param_2 == 20999) {
        iVar1 = capable(0x15);
        if (iVar1 == 0) {
          return -1;
        }
        if (_DAT_c08493f4 < 2) {
          return -0x3d;
        }
        crng_reseed_constprop_0();
        _DAT_c0849444 = 0xffff8acf;
        return 0;
      }
      if (param_2 != 0x5204) {
        return -0x16;
      }
    }
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      DAT_c0820ec8 = 0;
      DAT_c0820f1c = 0;
      return 0;
    }
  }
  return -1;
}
