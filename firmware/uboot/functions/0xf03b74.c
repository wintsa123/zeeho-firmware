// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f05774、FUN_00f00fbc、FUN_00f03708、FUN_00f0107c，使用字符串 "[SPI-NAND] Read fail @0x%llX "，并访问全局量 DAT_00f76ac0，根据条件分支处理。
// 名称：FUN_00f03b74
// 地址：0xf03b74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f03d60) */

int FUN_00f03b74(int param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  uint local_44;
  int local_3c;
  uint local_30;

  bVar16 = param_4 != 0;
  if (bVar16) {
    param_2 = *(uint *)(param_2 + 0x1a4);
  }
  iVar12 = *(int *)(param_1 + 0x90);
  if (bVar16) {
    local_44 = param_2;
  }
  uVar13 = *(undefined4 *)(param_1 + 0x94);
  if (!bVar16) {
    local_44 = 0;
  }
  local_3c = 2;
  local_30 = 2;
  do {
    uVar9 = DAT_00f76ac0;
    uVar8 = DAT_00f76abc;
    iVar4 = DAT_00f76880;
    iVar14 = *(int *)(DAT_00f76880 + 0x14);
    uVar10 = DAT_00f76abc + iVar14;
    uVar11 = DAT_00f76ac0 + iVar14;
    iVar15 = *(int *)(DAT_00f76880 + 0x18);
    if (DAT_00f77600 == '\x03') {
      if ((param_3 != DAT_00f76abc && param_3 != 0) && ((param_3 & 0x3f) == 0)) {
        uVar8 = param_3;
        uVar9 = param_3;
      }
      if ((local_44 != uVar10 && local_44 != 0) && ((local_44 & 0x3f) == 0)) {
        uVar10 = local_44;
        uVar11 = local_44;
      }
      FUN_00f05774(uVar8,uVar8 + iVar14);
      FUN_00f05774(uVar10,uVar10 + iVar15);
      uVar6 = DAT_00f775e0;
      uVar5 = DAT_00f775dc;
      puVar1 = DAT_00f76878;
      uVar2 = (uint)DAT_00f775fe;
      if (uVar2 < 5) {
        uVar7 = (uint)(byte)(&DAT_00f5d55d)[uVar2];
        uVar2 = *(uint *)(&DAT_00f5aa48 + uVar2 * 4);
      }
      else {
        uVar2 = 0xffffffff;
        uVar7 = uVar2;
      }
      if ((int)(uVar2 | uVar7) < 0) {
        iVar3 = -1;
        goto LAB_00f03e60;
      }
      *DAT_00f76878 = (DAT_00f775fc & 7) << 0x10 | 0x1000082;
      puVar1[1] = (DAT_00f775fd & 7) << 1 | 0x2a0000;
      puVar1[6] = DAT_00f775e0 & 0xffff | 0x880000;
      puVar1[7] = uVar2 | 0x8000000;
      bVar16 = (uVar5 & 1) == 0;
      if (bVar16) {
        uVar5 = 0;
      }
      puVar1[2] = param_5;
      if (!bVar16) {
        if (((uVar5 & 0x3fff) >> 2 & param_5) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 >> 0x10;
        }
        uVar6 = uVar6 + uVar5;
      }
      puVar1[0xf] = uVar5;
      puVar1[0x14] = uVar6;
      puVar1[0x13] = (uVar6 >> 10) - 1 & 7 | (DAT_00f775e4 & 0x7ff) << 4;
      puVar1[0xd] = uVar9;
      puVar1[0xe] = uVar11;
      puVar1[0x10] = (DAT_00f77603 & 1) << 7 | 0xe836;
      puVar1[5] = uVar7 << 0x18 | 0x100000;
      FUN_00f00fbc(DAT_00f76880,uVar9,uVar11,0,DAT_00f77603);
      iVar3 = FUN_00f03708(&DAT_00f76878);
      if (iVar3 == 0) {
        iVar3 = FUN_00f0107c(DAT_00f76880);
      }
      puVar1[0x10] = 0;
LAB_00f03e14:
      if (iVar3 != 0) goto LAB_00f03e60;
      if (param_3 != uVar8 && param_3 != 0) {
        FUN_00f083a8(param_3,uVar8,iVar14);
      }
      if (local_44 != uVar10 && local_44 != 0) {
        FUN_00f083a8(local_44,uVar10,iVar15);
      }
      uVar8 = *(int *)(param_1 + 0x90) - iVar12;
      if (uVar8 <= local_30) {
        return 0;
      }
      local_30 = uVar8;
    }
    else {
      FUN_00f05774(DAT_00f76abc,DAT_00f76abc + iVar15 + iVar14);
      iVar3 = FUN_00f03800(param_5,0,iVar15 + iVar14,uVar8,uVar9);
      if (iVar3 == 0) {
        iVar3 = FUN_00f00e6c(iVar4,uVar9,uVar11);
        goto LAB_00f03e14;
      }
LAB_00f03e60:
      if (local_30 != 2) {
        local_3c = local_3c + 1;
        local_30 = 2;
      }
    }
    if (DAT_00f77604 == '\0') {
LAB_00f03f10:
      if (iVar3 < 0) {
        uVar9 = (uint)((ulonglong)DAT_00f775e0 * (ulonglong)param_5);
        uVar8 = (uint)((ulonglong)DAT_00f775ec * 0xf0084c);
        FUN_00f19ce4("[SPI-NAND] Read fail @0x%llX\n",0x17,uVar8 + uVar9,
                     DAT_00f775ec * 0x17 + (int)((ulonglong)DAT_00f775ec * 0xf0084c >> 0x20) +
                     DAT_00f775e0 * ((int)param_5 >> 0x1f) +
                     (int)((ulonglong)DAT_00f775e0 * (ulonglong)param_5 >> 0x20) +
                     (uint)CARRY4(uVar8,uVar9));
        iVar12 = *(int *)(param_1 + 0x14);
        uVar8 = FUN_00f58e68(*(undefined4 *)(param_1 + 0x10),iVar12);
        if (uVar8 <= param_5) {
          DAT_00f76870 = iVar12 * param_5;
        }
      }
      return iVar3;
    }
    if (local_3c == 2) {
      uVar9 = (uint)((ulonglong)DAT_00f775e0 * (ulonglong)param_5);
      uVar8 = (uint)((ulonglong)DAT_00f775ec * 0xf0084c);
      FUN_00f19ce4("[SPI-NAND] Read @0x%llX\n",0x17,uVar8 + uVar9,
                   DAT_00f775ec * 0x17 + (int)((ulonglong)DAT_00f775ec * 0xf0084c >> 0x20) +
                   DAT_00f775e0 * ((int)param_5 >> 0x1f) +
                   (int)((ulonglong)DAT_00f775e0 * (ulonglong)param_5 >> 0x20) +
                   (uint)CARRY4(uVar8,uVar9));
    }
    iVar4 = FUN_00f02368();
    if ((iVar4 != 0) || (local_3c = local_3c + -1, local_3c < 1)) goto LAB_00f03f10;
    *(int *)(param_1 + 0x90) = iVar12;
    *(undefined4 *)(param_1 + 0x94) = uVar13;
  } while( true );
}
