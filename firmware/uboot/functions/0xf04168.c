// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f01d20、FUN_00f03708、FUN_00f02040、FUN_00f0208c、FUN_00f01fe0，操作全局量 DAT_00f775e0、DAT_00f775dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f04168
// 地址：0xf04168
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f04168(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint *extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;

  uVar4 = DAT_00f775e0;
  uVar6 = DAT_00f775dc;
  puVar1 = DAT_00f76878;
  uVar5 = (uint)DAT_00f775ff;
  if (DAT_00f77601 == '\x02') {
    uVar7 = FUN_00f01d20(uVar5,param_2,param_3,DAT_00f76878);
    uVar4 = DAT_00f775e0;
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar5 < 5) {
      uVar5 = *(uint *)(&DAT_00f5aa48 + uVar5 * 4);
    }
    else {
      uVar5 = 0xffffffff;
    }
    if (-1 < (int)(uVar5 | (uint)uVar7)) {
      *extraout_r3 = (DAT_00f775fc & 7) << 0x10 | 0x1000086;
      extraout_r3[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
      extraout_r3[2] = param_1;
      extraout_r3[6] = extraout_r2 & 0xffff | 0x880000;
      extraout_r3[7] = uVar5;
      if ((uVar6 & 1) != 0) {
        if (((uVar6 & 0x3fff) >> 2 & param_1) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar6 >> 0x10;
        }
        uVar3 = uVar3 | uVar6;
        uVar4 = uVar4 + uVar6;
      }
      extraout_r3[0xf] = uVar3;
      extraout_r3[0x13] = (uVar4 >> 10) - 1 & 7 | (DAT_00f775e4 & 0x7ff) << 4;
      extraout_r3[0xd] = param_5;
      extraout_r3[0x11] = 2;
      extraout_r3[0x12] = 2;
      extraout_r3[5] = ((uint)uVar7 & 0xff) << 8 | 3;
      iVar2 = FUN_00f03708(&DAT_00f76878);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar6 = FUN_00f02040(&DAT_00f76878,0xc0);
      if ((uVar6 & 1) == 0) {
        return (int)(uVar6 << 0x1c) >> 0x1f;
      }
      FUN_00f0208c(&DAT_00f76878);
    }
  }
  else if (DAT_00f77601 == '\x01') {
    if (uVar5 < 5) {
      uVar3 = *(uint *)(&DAT_00f5aa48 + uVar5 * 4);
    }
    else {
      uVar3 = 0xffffffff;
    }
    uVar7 = FUN_00f01d20(uVar5);
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
    if (-1 < (int)((uint)uVar7 | uVar3)) {
      *puVar1 = (DAT_00f775fc & 7) << 0x10 | 0x11001086;
      puVar1[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
      puVar1[6] = extraout_r2_00 & 0xffff | 0x980000;
      puVar1[7] = uVar3;
      puVar1[2] = param_1;
      if ((uVar6 & 1) != 0) {
        if (((uVar6 & 0x3fff) >> 2 & param_1) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar6 >> 0x10;
        }
        uVar5 = uVar5 | uVar6;
        uVar4 = uVar4 + uVar6;
      }
      puVar1[0xf] = uVar5;
      puVar1[0x13] = (uVar4 >> 10) - 1 & 7 | (DAT_00f775e4 & 0x7ff) << 4;
      puVar1[5] = ((uint)uVar7 & 0xff) << 8 | 0x200003;
      uVar4 = 0;
      uVar5 = extraout_r2_00 + 3 & 0xfffffffc;
      uVar6 = uVar4;
      if ((extraout_r3_00 & 3) == 0) {
        for (; uVar4 < uVar5; uVar4 = uVar4 + 4) {
          puVar1[9] = *(uint *)(extraout_r3_00 + uVar4);
        }
      }
      else {
        for (; uVar6 != uVar5; uVar6 = uVar6 + 1) {
          uVar4 = uVar4 | (uint)*(byte *)(extraout_r3_00 + uVar6) << ((uVar6 & 3) << 3);
          if ((uVar6 & 3) == 3) {
            puVar1[9] = uVar4;
            uVar4 = 0;
          }
        }
      }
      FUN_00f01fe0(&DAT_00f76878);
      uVar6 = puVar1[4];
LAB_00f04520:
      return (int)(uVar6 << 0x1c) >> 0x1f;
    }
  }
  else if (DAT_00f77601 == '\0') {
    if ((DAT_00f775dc & 1) != 0) {
      if (((DAT_00f775dc & 0x3fff) >> 2 & param_1) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = DAT_00f775dc >> 0x10;
      }
      param_2 = param_2 | uVar6;
    }
    if (uVar5 < 5) {
      uVar6 = *(uint *)(&DAT_00f5aa48 + uVar5 * 4);
    }
    else {
      uVar6 = 0xffffffff;
    }
    uVar7 = FUN_00f01d20(uVar5,param_2);
    if (-1 < (int)((uint)uVar7 | uVar6)) {
      uVar4 = ((uint)uVar7 & 0xff) << 8;
      *puVar1 = (DAT_00f775fc & 7) << 0x10 | 0x1080086 | uVar4;
      puVar1[1] = (DAT_00f775fd & 7) << 1;
      puVar1[6] = extraout_r2_01 & 0xffff | 0x980000;
      puVar1[7] = uVar6;
      puVar1[2] = (uint)((ulonglong)uVar7 >> 0x20);
      puVar1[5] = uVar4 | 0x200003;
      uVar4 = 0;
      uVar5 = extraout_r2_01 + 3 & 0xfffffffc;
      uVar6 = uVar4;
      if ((extraout_r3_01 & 3) == 0) {
        for (; uVar4 < uVar5; uVar4 = uVar4 + 4) {
          puVar1[9] = *(uint *)(extraout_r3_01 + uVar4);
        }
      }
      else {
        for (; uVar6 != uVar5; uVar6 = uVar6 + 1) {
          uVar4 = uVar4 | (uint)*(byte *)(extraout_r3_01 + uVar6) << ((uVar6 & 3) << 3);
          if ((uVar6 & 3) == 3) {
            puVar1[9] = uVar4;
            uVar4 = 0;
          }
        }
      }
      iVar2 = FUN_00f01fe0(&DAT_00f76878);
      puVar1 = DAT_00f76878;
      if (iVar2 != 0) {
        return iVar2;
      }
      *DAT_00f76878 = 0x1021087;
      puVar1[1] = 0x2a0000;
      puVar1[2] = param_1;
      puVar1[6] = 0x880000;
      puVar1[7] = 0x150095;
      puVar1[5] = 0x41001;
      iVar2 = FUN_00f03784(&DAT_00f76878);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar6 = puVar1[4];
      goto LAB_00f04520;
    }
  }
  return -1;
}
