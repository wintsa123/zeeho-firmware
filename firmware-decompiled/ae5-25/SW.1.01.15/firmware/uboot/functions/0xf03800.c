// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f03708、FUN_00f01fe0、FUN_00f03784，操作全局量 DAT_00f775e0、DAT_00f775dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f03800
// 地址：0xf03800
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f03800(uint param_1,uint param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = DAT_00f775e0;
  uVar4 = DAT_00f775dc;
  puVar1 = DAT_00f76878;
  uVar6 = (uint)DAT_00f775fe;
  if (DAT_00f77601 == '\x02') {
    if (uVar6 < 5) {
      uVar3 = (uint)(byte)(&DAT_00f5d55d)[uVar6];
      uVar6 = *(uint *)(&DAT_00f5aa48 + uVar6 * 4);
    }
    else {
      uVar6 = 0xffffffff;
      uVar3 = uVar6;
    }
    if (-1 < (int)(uVar6 | uVar3)) {
      *DAT_00f76878 = (DAT_00f775fc & 7) << 0x10 | 0x1000082;
      puVar1[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
      puVar1[2] = param_1;
      puVar1[6] = param_3 & 0xffff | 0x880000;
      puVar1[7] = uVar6 | 0x8000000;
      if ((uVar4 & 1) != 0) {
        if (((uVar4 & 0x3fff) >> 2 & param_1) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 >> 0x10;
        }
        param_2 = param_2 | uVar4;
        uVar7 = uVar7 + uVar4;
      }
      puVar1[0xf] = param_2;
      puVar1[0x13] = (uVar7 >> 10) - 1 & 7 | (DAT_00f775e4 & 0x7ff) << 4;
      puVar1[0xd] = param_5;
      puVar1[5] = uVar3 << 0x18 | 0x100000;
      iVar2 = FUN_00f03708(&DAT_00f76878);
      return iVar2;
    }
  }
  else if (DAT_00f77601 == '\x01') {
    if (uVar6 < 5) {
      uVar3 = *(uint *)(&DAT_00f5aa48 + uVar6 * 4);
      uVar6 = (uint)(byte)(&DAT_00f5d55d)[uVar6];
    }
    else {
      uVar6 = 0xffffffff;
      uVar3 = uVar6;
    }
    if (-1 < (int)(uVar6 | uVar3)) {
      *DAT_00f76878 = (DAT_00f775fc & 7) << 0x10 | 0x19001382;
      puVar1[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
      puVar1[6] = param_3 + 3 & 0xfffc | 0x980000;
      puVar1[7] = uVar3 | 0x8000000;
      puVar1[2] = param_1;
      if ((uVar4 & 1) != 0) {
        if (((uVar4 & 0x3fff) >> 2 & param_1) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 >> 0x10;
        }
        param_2 = param_2 | uVar4;
        uVar7 = uVar7 + uVar4;
      }
      puVar1[0xf] = param_2;
      puVar1[0x13] = (uVar7 >> 10) - 1 & 7 | (DAT_00f775e4 & 0x7ff) << 4;
      uVar4 = uVar6 << 0x18 | 0x300000;
      puVar1[5] = uVar4;
      for (uVar7 = 0; uVar7 != param_3; uVar7 = uVar7 + 1) {
        if ((uVar7 & 3) == 0) {
          uVar4 = puVar1[9];
        }
        *(char *)((int)param_4 + uVar7) = (char)uVar4;
        uVar4 = uVar4 >> 8;
      }
LAB_00f03b48:
      iVar2 = FUN_00f01fe0(&DAT_00f76878);
      return iVar2;
    }
  }
  else if (DAT_00f77601 == '\0') {
    if ((DAT_00f775dc & 1) != 0) {
      if (((DAT_00f775dc & 0x3fff) >> 2 & param_1) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = DAT_00f775dc >> 0x10;
      }
      param_2 = param_2 | uVar4;
    }
    *DAT_00f76878 = (DAT_00f775fc & 7) << 0x10 | 0x1001383;
    puVar1[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
    puVar1[2] = param_1;
    puVar1[6] = 0x880000;
    puVar1[7] = 0x150095;
    puVar1[5] = 0x40000;
    iVar2 = FUN_00f03784(&DAT_00f76878);
    puVar1 = DAT_00f76878;
    if (iVar2 != 0) {
      return iVar2;
    }
    if (uVar6 < 5) {
      uVar4 = *(uint *)(&DAT_00f5aa48 + uVar6 * 4);
      uVar7 = (uint)(byte)(&DAT_00f5d55d)[uVar6];
    }
    else {
      uVar7 = 0xffffffff;
      uVar4 = uVar7;
    }
    if (-1 < (int)(uVar7 | uVar4)) {
      DAT_00f76878[6] = 0x880000;
      puVar1[8] = uVar4 | 0x8000000;
      puVar1[5] = uVar7 << 0x18 | 0x140000;
      do {
      } while (uVar7 != puVar1[5] >> 0x18);
      puVar5 = param_4;
      if (((param_2 & 3) == 0) && (((uint)param_4 & 3) == 0)) {
        for (; uVar4 = (int)puVar5 + (param_2 - (int)param_4),
            uVar4 < (param_2 + param_3 & 0xfffffffc); puVar5 = puVar5 + 1) {
          *puVar5 = *(undefined4 *)((int)puVar5 + (param_2 - (int)param_4) + -0x62010000);
        }
      }
      else {
        uVar4 = param_2;
      }
      for (uVar7 = uVar4; uVar7 < param_2 + param_3; uVar7 = uVar7 + 1) {
        *(undefined1 *)((int)puVar5 + (uVar7 - uVar4)) = *(undefined1 *)(uVar7 + 0x9dff0000);
      }
      goto LAB_00f03b48;
    }
  }
  return -1;
}
