// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f083a8、FUN_00f0572c、FUN_00f01d20、FUN_00f00fbc，使用字符串 "[SPI-NAND] Write failed @0x%llX "，并访问全局量 DAT_00f775d4，根据条件分支处理。
// 名称：FUN_00f04548
// 地址：0xf04548
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f04740) */

int FUN_00f04548(int param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  uint extraout_r3;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint local_34;
  int local_2c;

  uVar2 = DAT_00f775d4;
  if (param_4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(param_2 + 0x1a4);
  }
  local_2c = 2;
  do {
    uVar5 = DAT_00f76ac0;
    uVar4 = DAT_00f76abc;
    iVar3 = DAT_00f76880;
    iVar7 = *(int *)(DAT_00f76880 + 0x14);
    uVar11 = DAT_00f76ac0 + iVar7;
    iVar6 = *(int *)(DAT_00f76880 + 0x18);
    uVar8 = DAT_00f76abc + iVar7;
    if (DAT_00f77600 == '\x03') {
      uVar10 = uVar4;
      local_34 = uVar5;
      if ((param_3 != 0 && param_3 != DAT_00f76abc) &&
         (uVar10 = param_3, local_34 = param_3, (param_3 & 0x3f) != 0)) {
        FUN_00f083a8(DAT_00f76abc,param_3,iVar7);
        uVar10 = uVar4;
        local_34 = uVar5;
      }
      uVar4 = uVar8;
      uVar5 = uVar11;
      if ((uVar9 != 0 && uVar9 != uVar8) && (uVar4 = uVar9, uVar5 = uVar9, (uVar9 & 0x3f) != 0)) {
        FUN_00f083a8(uVar8,uVar9,iVar6);
        uVar4 = uVar8;
        uVar5 = uVar11;
      }
      FUN_00f0572c(uVar10,uVar10 + iVar7);
      FUN_00f0572c(uVar4,uVar4 + iVar6);
      puVar1 = DAT_00f76878;
      uVar12 = FUN_00f01d20(DAT_00f775ff,DAT_00f775ff,DAT_00f775e0,DAT_00f775dc);
      if (uVar12 < 0x500000000) {
        uVar4 = *(uint *)(&DAT_00f5aa48 + (int)(uVar12 >> 0x20) * 4);
      }
      else {
        uVar4 = 0xffffffff;
      }
      if (-1 < (int)(uVar4 | (uint)uVar12)) {
        *puVar1 = (DAT_00f775fc & 7) << 0x10 | 0x1001086;
        puVar1[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
        puVar1[6] = DAT_00f775e0 & 0xffff | 0x880000;
        puVar1[7] = uVar4;
        puVar1[2] = uVar2;
        if ((extraout_r3 & 1) == 0) {
          uVar4 = 0;
          uVar8 = extraout_r2;
        }
        else {
          if ((uVar2 & 0xfff & extraout_r3 >> 2) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = extraout_r3 >> 0x10;
          }
          uVar8 = extraout_r2 + uVar4;
        }
        puVar1[0xf] = uVar4;
        puVar1[0x14] = uVar8;
        puVar1[0x13] = (uVar8 >> 10) - 1 & 7 | (DAT_00f775e4 & 0x7ff) << 4;
        puVar1[0xd] = local_34;
        puVar1[0xe] = uVar5;
        puVar1[0x10] = (DAT_00f77603 & 1) << 7 | 0xe836;
        FUN_00f00fbc(DAT_00f76880,local_34,uVar5,1,DAT_00f77603);
        puVar1[5] = ((uint)uVar12 & 0xff) << 8 | 3;
        iVar3 = FUN_00f03708(&DAT_00f76878);
        if (iVar3 == 0) {
          iVar3 = FUN_00f0107c(DAT_00f76880);
        }
        puVar1[0x10] = 0;
        if (iVar3 != 0) goto LAB_00f04860;
        uVar4 = FUN_00f02040(&DAT_00f76878,0xc0);
        if ((uVar4 & 1) == 0) {
          iVar3 = (int)(uVar4 << 0x1c) >> 0x1f;
          goto LAB_00f04858;
        }
        FUN_00f0208c(&DAT_00f76878);
      }
      iVar3 = -1;
    }
    else {
      if (param_3 != DAT_00f76abc && param_3 != 0) {
        FUN_00f083a8(DAT_00f76abc,param_3,iVar7);
      }
      if (uVar9 != uVar8 && uVar9 != 0) {
        FUN_00f083a8(uVar8,uVar9,iVar6);
      }
      FUN_00f0572c(uVar4,uVar4 + iVar6 + iVar7);
      iVar3 = FUN_00f00c34(iVar3,uVar5,uVar11);
      if (iVar3 == 0) {
        iVar3 = FUN_00f04168(uVar2,0,iVar6 + iVar7,uVar4,uVar5);
LAB_00f04858:
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
LAB_00f04860:
    iVar6 = (int)uVar2 >> 0x1f;
    if (DAT_00f77604 == '\0') {
LAB_00f04870:
      if (iVar3 < 0) {
        uVar4 = (uint)((ulonglong)DAT_00f775e0 * (ulonglong)uVar2);
        uVar9 = (uint)((ulonglong)DAT_00f775ec * 0xf0084c);
        FUN_00f19ce4("[SPI-NAND] Write failed @0x%llX\n",0x17,uVar9 + uVar4,
                     DAT_00f775ec * 0x17 + (int)((ulonglong)DAT_00f775ec * 0xf0084c >> 0x20) +
                     DAT_00f775e0 * iVar6 +
                     (int)((ulonglong)DAT_00f775e0 * (ulonglong)uVar2 >> 0x20) +
                     (uint)CARRY4(uVar9,uVar4));
        iVar7 = *(int *)(param_1 + 0x14);
        uVar9 = FUN_00f58e68(*(undefined4 *)(param_1 + 0x10),iVar7);
        if (uVar9 <= uVar2) {
          iVar7 = uVar2 * iVar7;
        }
        uVar4 = (uint)((ulonglong)DAT_00f775e0 * (ulonglong)uVar2);
        if (uVar9 <= uVar2) {
          DAT_00f76870 = iVar7;
        }
        uVar9 = (uint)((ulonglong)DAT_00f775ec * 0xf0084c);
        iVar6 = DAT_00f775e0 * iVar6 + (int)((ulonglong)DAT_00f775e0 * (ulonglong)uVar2 >> 0x20) +
                DAT_00f775ec * 0x17 + (int)((ulonglong)DAT_00f775ec * 0xf0084c >> 0x20) +
                (uint)CARRY4(uVar4,uVar9);
        FUN_00f19ce4("[SPI-NAND] isp_ng_blk_addr:0x%lx ,page:%d@0x%lX\n",DAT_00f76870,uVar2,iVar6,
                     uVar4 + uVar9,iVar6);
      }
      return iVar3;
    }
    if (local_2c == 2) {
      uVar5 = (uint)((ulonglong)DAT_00f775e0 * (ulonglong)uVar2);
      uVar4 = (uint)((ulonglong)DAT_00f775ec * 0xf0084c);
      FUN_00f19ce4("[SPI-NAND] Write @0x%llX\n",0x17,uVar4 + uVar5,
                   DAT_00f775ec * 0x17 + (int)((ulonglong)DAT_00f775ec * 0xf0084c >> 0x20) +
                   DAT_00f775e0 * iVar6 + (int)((ulonglong)DAT_00f775e0 * (ulonglong)uVar2 >> 0x20)
                   + (uint)CARRY4(uVar4,uVar5));
    }
    iVar7 = FUN_00f02368();
    if ((iVar7 != 0) || (local_2c != 2)) goto LAB_00f04870;
    local_2c = 1;
  } while( true );
}
