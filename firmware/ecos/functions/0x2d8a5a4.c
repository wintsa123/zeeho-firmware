// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7e290，使用字符串 "Get AAC-LATM header"，并访问全局量 LAB_ram_02d8a5ca，根据条件分支处理。
// 名称：FUN_ram_02d8a5a4
// 地址：0x2d8a5a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8a5a4(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  byte *pbVar16;
  int iVar17;
  int unaff_gp;

  iVar13 = param_1[3];
  iVar12 = param_1[5];
  iVar3 = *(int *)(iVar13 + 0x164);
  iVar14 = *(int *)(iVar13 + 0x174);
  if ((*(int *)(iVar12 + 0x28) != 0xc) || (iVar4 = *(int *)(iVar12 + 0x1a0), iVar4 == 2))
  goto LAB_ram_02d8a5ca;
  if (iVar4 == 0) {
    *(undefined4 *)(iVar12 + 0x1a0) = 0xffffffff;
LAB_ram_02d8a60e:
    iVar8 = param_1[1];
    iVar5 = *param_1;
    iVar17 = param_1[2];
    bVar15 = false;
    iVar4 = iVar8;
    while (iVar4 < iVar17) {
      if ((*(char *)(iVar5 + iVar4) == 'V') &&
         (iVar10 = iVar5 + iVar4, *(byte *)(iVar10 + 1) >> 5 == 7)) {
        iVar7 = iVar4 + 2;
        if (iVar17 <= iVar7) {
          return 0xffffffff;
        }
        if ((-1 < (char)*(byte *)(iVar10 + 3)) && (*(byte *)(iVar10 + 3) >> 6 == 0)) {
          if (iVar17 <= iVar4 + 4) {
            return 0xffffffff;
          }
          bVar2 = *(byte *)(iVar10 + 5) >> 3;
          if (((bVar2 == 2) || (bVar2 == 5)) || (bVar2 == 0x1c)) {
            if (iVar17 <= iVar4 + 5) {
              return 0xffffffff;
            }
            pbVar16 = (byte *)(iVar5 + iVar4 + 6);
            uVar11 = (uint)(*pbVar16 >> 7) | (*(byte *)(iVar10 + 5) & 7) << 1;
            if ((uVar11 < 0xc) || (uVar11 == 0xf)) {
              FUN_ram_02e6869e("Get AAC-LATM header");
              if (uVar11 == 0xf) {
                if (iVar17 <= iVar4 + 8) {
                  return 0xffffffff;
                }
                uVar11 = (uint)(*(byte *)(iVar10 + 9) >> 7) |
                         ((uint)*(byte *)(iVar10 + 8) | (uint)*pbVar16 << 0x10 |
                         (uint)*(byte *)(iVar10 + 7) << 8) << 1;
                pcVar6 = " escape sample rate %d";
              }
              else {
                uVar11 = *(uint *)(&DAT_ram_02e9c1f0 + uVar11 * 4);
                pcVar6 = " sample rate %d";
              }
              FUN_ram_02e6869e(pcVar6,uVar11);
              FUN_ram_02e6869e("\n");
              if ((int)uVar11 < 0) {
                return 0xffffffff;
              }
              bVar15 = true;
              goto LAB_ram_02d8a70c;
            }
          }
        }
        bVar15 = true;
      }
      else {
        iVar7 = iVar4 + 1;
      }
      iVar4 = iVar7;
    }
    if (bVar15) {
      return 0xffffffff;
    }
    if (param_2 == 0) {
      return 0xffffffff;
    }
    if (*(char *)(iVar5 + iVar8) != -1) {
      return 0xffffffff;
    }
    if (*(byte *)(iVar5 + iVar8 + 1) >> 4 != 0xf) {
      return 0xffffffff;
    }
    FUN_ram_02e6869e("LATM-AAC but found ADTS fixed header!");
    if (iVar8 + 2 < iVar17) {
      uVar11 = *(uint *)(&DAT_ram_02e9c1f0 + (*(byte *)(iVar5 + iVar8 + 2) & 0x3c));
      FUN_ram_02e6869e(" sample rate %d",uVar11);
    }
    else {
      uVar11 = 0;
    }
    FUN_ram_02e6869e("\n");
    bVar15 = false;
    if ((int)uVar11 < 0) {
      return 0xffffffff;
    }
LAB_ram_02d8a70c:
    if (*(int *)(unaff_gp + -0x1defc) == 0xaac) {
      FUN_ram_02e6869e("Find LATM sample rate = %d, bPayloadStart = %d\n",uVar11,param_2);
    }
    if (bVar15) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xaac) {
        pcVar6 = "LATM header, update AAC WaveFormat->reserve[0] = 3 for LATM\n";
LAB_ram_02d8a748:
        FUN_ram_02e6869e(pcVar6);
      }
    }
    else if (*(int *)(unaff_gp + -0x1defc) == 0xaac) {
      pcVar6 = "ADTS fixed header, update AAC WaveFormat->reserve[0] = 0 for ADTS\n";
      goto LAB_ram_02d8a748;
    }
    *(uint *)(iVar12 + 0x1a4) = uVar11;
    if (*(int *)(iVar12 + 0x1a0) == -1) {
      *(undefined4 *)(iVar12 + 0x1a0) = 1;
      if (param_2 == 0) {
        return 0xffffffff;
      }
      goto LAB_ram_02d8a5f0;
    }
    if (param_2 != 0) goto LAB_ram_02d8a5f0;
  }
  else {
    if ((iVar4 != 1) || (param_2 == 0)) goto LAB_ram_02d8a60e;
LAB_ram_02d8a5f0:
    if (*(int *)(unaff_gp + -0x1defc) == 0xaac) {
      FUN_ram_02e6869e("AAC-LATM start dumping, bPayloadStart = %d\n",param_2);
    }
    *(undefined4 *)(iVar12 + 0x1a0) = 2;
  }
  if (*(int *)(iVar12 + 0x1a0) != 2) {
    return 0xffffffff;
  }
LAB_ram_02d8a5ca:
  if ((*(char *)(iVar14 + 0xd) < '\0') && (*(char *)(iVar14 + 0x86) == '\0')) {
    if ((iVar3 == 0) && (param_1[8] != 0)) {
      FUN_ram_02d7e290(param_1[8],1,*(undefined4 *)(iVar14 + 0x20),*(undefined4 *)(iVar14 + 0x24));
    }
    if (*(char *)(unaff_gp + -0x1e37a) == '\0') {
      if (iVar13 == 0xd8) {
        cVar1 = *(char *)(unaff_gp + -0x1e36c);
      }
      else {
        cVar1 = *(char *)(iVar13 + 0x170);
      }
      if ((((cVar1 == '\0') && (*(char *)(unaff_gp + -0x1e370) == '\x02')) &&
          (*(char *)(unaff_gp + -0x1e321) != '\0')) &&
         ((*(uint *)(unaff_gp + -0x1dffc) >> 4 & 1) == 0)) {
        *(undefined4 *)(iVar14 + 0x88) = *(undefined4 *)(iVar14 + 0x20);
        *(undefined4 *)(iVar14 + 0x8c) = *(undefined4 *)(iVar14 + 0x24);
      }
    }
    else {
      iVar3 = *(int *)(unaff_gp + -0x19e8);
      uVar9 = *(undefined4 *)(iVar14 + 0x24);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x390) = *(undefined4 *)(iVar14 + 0x20);
        *(undefined4 *)(iVar3 + 0x394) = uVar9;
      }
      *(undefined1 *)(unaff_gp + -0x1e37a) = 0;
    }
  }
  return 1;
}
