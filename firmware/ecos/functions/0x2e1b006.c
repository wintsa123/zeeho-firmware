// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e19864、FUN_ram_02e1a35a、FUN_ram_02e1ad14、FUN_ram_02e1855a，使用字符串 "{QTtext"，并访问全局量 DAT_ram_02eaad40，根据条件分支处理。
// 名称：FUN_ram_02e1b006
// 地址：0x2e1b006
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_ram_02e1b006(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int unaff_gp;

  pcVar14 = *(char **)(unaff_gp + 0x1ff50);
  pcVar15 = *(char **)(unaff_gp + 0x1ff54);
  pcVar12 = pcVar14;
  do {
    do {
      pcVar9 = pcVar12;
      pcVar12 = pcVar9 + 1;
    } while (((int)*pcVar9 - 9U & 0xff) < 5);
  } while (*pcVar9 == 0x20);
  while ((((uVar11 = (uint)*pcVar9, uVar11 != 0x7b && (uVar11 != 0x5b)) &&
          (iVar2 = FUN_ram_02e6c11e(pcVar9,&DAT_ram_02eaad40,3), iVar2 != 0)) &&
         (iVar2 = FUN_ram_02e6c11e(pcVar9,&DAT_ram_02eaad44,2), iVar2 != 0))) {
    if (pcVar15 <= pcVar9) {
      return 0;
    }
    pcVar9 = pcVar9 + 1;
  }
  if (((uVar11 & 0xffffffdf) == 0x5b) && (iVar2 = FUN_ram_02e6c11e(pcVar9,"{QTtext",7), iVar2 != 0))
  {
    *(undefined4 *)(unaff_gp + 0x1ff68) = 6;
    uVar3 = FUN_ram_02e19864(param_1);
    return uVar3;
  }
  iVar2 = FUN_ram_02e6c11e(pcVar9,"{QTtext",7);
  if (iVar2 == 0) {
    uVar3 = FUN_ram_02e1a35a();
    return uVar3;
  }
  if ((uVar11 - 0x30 & 0xff) < 10) {
    *(undefined4 *)(unaff_gp + 0x1ff68) = 5;
    if ((pcVar9[8] == ':') || (pcVar9[7] == ':')) {
      uVar3 = FUN_ram_02e1ad14();
      return uVar3;
    }
    piVar16 = *(int **)(unaff_gp + 0x1ff7c);
    pcVar12 = pcVar14;
    do {
      pcVar9 = pcVar12 + 1;
      if (((int)*pcVar12 - 0x30U & 0xff) < 10) {
        if (9 < ((int)pcVar12[1] - 0x30U & 0xff)) {
          return 0;
        }
        if (pcVar12[2] != ':') {
          return 0;
        }
        if (9 < ((int)pcVar12[3] - 0x30U & 0xff)) {
          return 0;
        }
        if (9 < ((int)pcVar12[4] - 0x30U & 0xff)) {
          return 0;
        }
        if (pcVar12[5] != ':') {
          return 0;
        }
        if (9 < ((int)pcVar12[6] - 0x30U & 0xff)) {
          return 0;
        }
        if (9 < ((int)pcVar12[7] - 0x30U & 0xff)) {
          return 0;
        }
        if ((pcVar12[8] & 0xfdU) != 0x2c) {
          return 0;
        }
        iVar10 = (((int)pcVar12[7] - 0x30U) + ((int)pcVar12[6] - 0x30U) * 10 +
                  (((int)pcVar12[1] - 0x30U) + ((int)*pcVar12 - 0x30U) * 10) * 0xe10 +
                 (((int)pcVar12[4] - 0x30U) + ((int)pcVar12[3] - 0x30U) * 10) * 0x3c) * 90000;
        iVar2 = FUN_ram_02e6c11e(pcVar12,&DAT_ram_02eaad58,3);
        if (iVar2 == 0) {
          pcVar12 = pcVar12 + 3;
        }
        uVar11 = 0;
        pcVar12 = pcVar12 + 0xb;
        do {
          if ((int)pcVar15 - (int)pcVar12 < 0x801) {
            iVar2 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
            pcVar9 = pcVar14 + iVar2;
          }
          else {
            pcVar9 = pcVar12;
          }
          do {
            while( true ) {
              pcVar13 = pcVar9;
              cVar1 = *pcVar13;
              pcVar9 = pcVar13 + 1;
              if (cVar1 == '\n') {
                pcVar9 = pcVar13 + 1;
                goto LAB_ram_02e1b1de;
              }
              if (cVar1 != '\r') break;
              if (*pcVar9 == '\n') goto LAB_ram_02e1b330;
            }
          } while ((cVar1 != '\0') || (*pcVar9 != '\0'));
LAB_ram_02e1b330:
          pcVar9 = pcVar13 + 2;
LAB_ram_02e1b1de:
          do {
            pcVar13 = pcVar9;
            cVar1 = *pcVar13;
            pcVar9 = pcVar13 + 1;
            if (cVar1 == '\n') break;
            if (cVar1 != '\r') {
              if ((cVar1 == '\0') && (*pcVar9 == '\0')) break;
              goto LAB_ram_02e1b1de;
            }
          } while (*pcVar9 != '\n');
          uVar7 = *(uint *)(unaff_gp + 0x1f880);
          iVar8 = *(int *)(unaff_gp + 0x1f884);
          uVar18 = *(uint *)(unaff_gp + 0x1f870);
          iVar17 = *(int *)(unaff_gp + 0x1f874);
          uVar5 = ((int)pcVar13 - (int)pcVar14) + uVar7;
          iVar2 = ((int)pcVar13 - (int)pcVar14 >> 0x1f) + iVar8 + (uint)(uVar5 < uVar7);
          if (((iVar17 <= iVar2) && ((iVar17 != iVar2 || (uVar18 <= uVar5)))) ||
             (uVar5 = *(uint *)(unaff_gp + 0x1f888), uVar5 < uVar11)) {
            return 1;
          }
          piVar16[5] = (int)pcVar12;
          uVar11 = uVar11 + (int)(pcVar13 + (-0xb - (int)pcVar12));
          *piVar16 = iVar10;
          piVar16[1] = 0;
          piVar16[4] = (int)(pcVar13 + (-0xb - (int)pcVar12));
          while( true ) {
            if (((int)*pcVar13 - 0x30U & 0xff) < 10) break;
            iVar2 = (int)(pcVar13 + 1) - (int)pcVar14;
            uVar6 = iVar2 + uVar7;
            iVar2 = (iVar2 >> 0x1f) + iVar8 + (uint)(uVar6 < uVar7);
            if (((iVar17 <= iVar2) && ((iVar17 != iVar2 || (uVar18 <= uVar6)))) ||
               (pcVar13 = pcVar13 + 1, uVar5 < uVar11)) {
              piVar16[2] = -1;
              piVar16[3] = 0;
              return 1;
            }
          }
          iVar10 = (pcVar13[7] + -0x30 + (pcVar13[6] + -0x30) * 10 +
                    (pcVar13[1] + -0x30 + ((int)*pcVar13 - 0x30U) * 10) * 0xe10 +
                   (pcVar13[4] + -0x30 + (pcVar13[3] + -0x30) * 10) * 0x3c) * 90000;
          iVar2 = FUN_ram_02e6c11e(pcVar13,&DAT_ram_02eaad58,3);
          if (iVar2 == 0) {
            pcVar13 = pcVar13 + 3;
          }
          piVar16[2] = iVar10;
          piVar4 = *(int **)(unaff_gp + 0x1ff80);
          piVar16[3] = 0;
          piVar16 = piVar16 + 6;
          pcVar12 = pcVar13 + 0xb;
          if (piVar4 <= piVar16) {
            return 1;
          }
          *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
          uVar5 = ((int)pcVar12 - (int)pcVar14) + uVar7;
          *(uint *)(unaff_gp + 0x1f878) = uVar5;
          *(uint *)(unaff_gp + 0x1f87c) =
               iVar8 + ((int)pcVar12 - (int)pcVar14 >> 0x1f) + (uint)(uVar5 < uVar7);
        } while( true );
      }
      pcVar12 = pcVar9;
    } while (pcVar9 < pcVar15);
  }
  return 0;
}
