// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16bc2、FUN_ram_02e6c11e、FUN_ram_02d10ba6，使用字符串 "<FONT"，并访问全局量 LAB_ram_02e16ca0，根据条件分支处理。
// 名称：FUN_ram_02e16bfa
// 地址：0x2e16bfa
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e16bfa(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  int unaff_gp;

  if (((param_2 == (char *)0x0) || (param_4 == 0)) || (param_3 < 1)) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x784);
  iVar12 = *(int *)(param_1 + 0x30);
  *(int *)(unaff_gp + 0x7a8) = *(int *)(unaff_gp + 0x7a8) + 1;
  do {
    do {
      pcVar19 = param_2;
      cVar1 = *pcVar19;
      param_2 = pcVar19 + 1;
    } while (cVar1 == ' ');
    if (cVar1 == '\r') {
      cVar1 = *param_2;
    }
  } while (cVar1 == '\n');
  pcVar13 = pcVar19 + param_3;
  pcVar2 = (char *)FUN_ram_02e16bc2(pcVar19,param_4);
  if (*(int *)(unaff_gp + 0x7a0) != 0) {
    iVar3 = FUN_ram_02e6c11e(pcVar19,"<FONT",5);
    if (((iVar3 != 0) || (iVar3 = FUN_ram_02e6c11e(pcVar19,"<font",5), iVar3 != 0)) &&
       (*(char **)(unaff_gp + 0x750) = pcVar19, pcVar2 != (char *)0x0)) {
      *(char **)(unaff_gp + 0x754) = pcVar2;
      *(undefined4 *)(unaff_gp + 0x7a4) = 1;
    }
    *(undefined4 *)(unaff_gp + 0x7a0) = 0;
  }
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  puVar10 = (undefined4 *)(unaff_gp + 0x6b0);
  iVar9 = *(int *)(unaff_gp + 0x79c);
  iVar3 = 0;
  puVar11 = puVar10;
LAB_ram_02e16ca0:
  if (pcVar2 <= pcVar13) {
    if (pcVar2 != (char *)0x0) {
      while( true ) {
        pcVar19 = pcVar2 + 1;
        if (*pcVar2 == '>') break;
        if ((*pcVar2 == '<') && (*pcVar19 == '/')) {
          if (pcVar2[-1] == '>') {
            iVar4 = *(int *)(unaff_gp + 0x794);
            *(int *)(unaff_gp + 0x794) = iVar4 + 1;
            puVar10[iVar4 + 0x2f] = iVar3;
          }
          else {
            iVar4 = *(int *)(unaff_gp + 0x760);
            if (iVar9 == 0) {
              puVar10[puVar11[0x2f] + 10] = pcVar2;
            }
            else {
              puVar11[10] = pcVar2;
            }
            *(int *)(unaff_gp + 0x760) = iVar4 + 1;
          }
          iVar4 = FUN_ram_02e6c11e(pcVar19,"/FONT>",6);
          if (((iVar4 != 0) && (iVar4 = FUN_ram_02e6c11e(pcVar19,"/font>",6), iVar4 != 0)) ||
             (cVar1 = pcVar2[9], cVar1 == '\n')) break;
          if (cVar1 == '\r') {
            if (pcVar2[10] == '\n') break;
          }
          else if ((cVar1 == '\0') && (pcVar2[10] == '\0')) break;
          if (pcVar2 + 9 < pcVar13) {
            puVar11[0x14] = pcVar2 + 7;
            pcVar6 = pcVar2 + 7;
            goto LAB_ram_02e16d4a;
          }
          break;
        }
        *pcVar2 = '\x11';
        pcVar2 = pcVar19;
      }
      goto LAB_ram_02e16d80;
    }
    if (*(int *)(unaff_gp + 0x764) != 0) {
      *(int *)(unaff_gp + 0x768) = iVar3;
      *(undefined4 *)(unaff_gp + 0x764) = 0;
    }
    if (*(int *)(unaff_gp + 0x7a8) == 2) {
      *(undefined4 *)(unaff_gp + 0x79c) = 0;
      *(undefined4 *)(unaff_gp + 0x7a8) = 0;
    }
    if ((*(int *)(unaff_gp + 0x75c) == *(int *)(unaff_gp + 0x768)) &&
       (iVar9 = *(int *)(unaff_gp + 0x760), iVar9 == *(int *)(unaff_gp + 0x75c))) {
      iVar4 = 0;
      if (*(int *)(unaff_gp + 0x7a4) != 0) {
        iVar4 = *(int *)(unaff_gp + 0x754) - *(int *)(unaff_gp + 0x750);
        FUN_ram_02d10ba6(*(undefined4 *)(unaff_gp + 0x758),*(int *)(unaff_gp + 0x750),iVar4);
        *(undefined4 *)(unaff_gp + 0x7a4) = 0;
      }
      iVar14 = *(int *)(unaff_gp + 0x6d8) - *(int *)(unaff_gp + 0x6b0);
      iVar17 = *(int *)(unaff_gp + 0x758);
      FUN_ram_02d10ba6(iVar17 + iVar4,*(int *)(unaff_gp + 0x6b0),iVar14);
      iVar4 = iVar4 + iVar14;
      iVar20 = *(int *)(unaff_gp + 0x700);
      iVar15 = *(int *)(unaff_gp + 0x728) - iVar20;
      iVar14 = iVar4 + iVar15;
      FUN_ram_02d10ba6(iVar17 + iVar4,iVar20,iVar15);
      if (*(char *)(iVar15 + iVar20 + -1) != '\n') {
        *(undefined1 *)(iVar17 + iVar14) = 0xd;
        *(undefined1 *)(iVar17 + iVar14 + 1) = 10;
        iVar14 = iVar14 + 2;
      }
      piVar18 = (int *)(unaff_gp + 0x6dc);
      for (iVar4 = 1; iVar4 < iVar9; iVar4 = iVar4 + 1) {
        iVar16 = *piVar18 - piVar18[-10];
        iVar15 = iVar14 + iVar16;
        FUN_ram_02d10ba6(iVar17 + iVar14,piVar18[-10],iVar16);
        iVar16 = piVar18[0x14] - piVar18[10];
        iVar14 = iVar15 + iVar16;
        FUN_ram_02d10ba6(iVar17 + iVar15,piVar18[10],iVar16);
        if (*(char *)(iVar16 + iVar20 + -1) != '\n') {
          *(undefined1 *)(iVar17 + iVar14) = 0xd;
          *(undefined1 *)(iVar17 + iVar14 + 1) = 10;
          iVar14 = iVar14 + 2;
        }
        piVar18 = piVar18 + 1;
      }
      iVar7 = iVar7 + iVar12 * 0x18;
      *(int *)(iVar7 + 0x14) = iVar17;
      *(int *)(iVar7 + 0x10) = iVar14;
      *(undefined4 *)(unaff_gp + 0x798) = 0;
      *(undefined4 *)(unaff_gp + 0x794) = 0;
    }
  }
  return iVar3;
  while (pcVar8 = pcVar6 + 3, pcVar5 = pcVar6 + 1, pcVar6 = pcVar6 + 1, pcVar8 != pcVar13) {
LAB_ram_02e16d4a:
    if (((*pcVar6 == '\x11') && (pcVar6[1] == '\x11')) && (pcVar5 = pcVar6, pcVar6[2] == '\x11'))
    break;
  }
  puVar11[0x1e] = pcVar5;
LAB_ram_02e16d80:
  if (*pcVar2 == '>') {
    if (pcVar2[1] == '<') {
      iVar4 = *(int *)(unaff_gp + 0x798);
      *(int *)(unaff_gp + 0x798) = iVar4 + 1;
      puVar10[iVar4 + 0x2f] = iVar3;
    }
    else {
      iVar4 = *(int *)(unaff_gp + 0x75c);
      if (iVar9 == 0) {
        puVar10[puVar11[0x2f]] = pcVar19;
      }
      else {
        *puVar11 = pcVar19;
      }
      *(int *)(unaff_gp + 0x75c) = iVar4 + 1;
    }
  }
  *pcVar2 = '\x11';
  pcVar2 = (char *)FUN_ram_02e16bc2(pcVar19,param_4,pcVar13 + (1 - (int)pcVar19));
  iVar3 = iVar3 + 1;
  puVar11 = puVar11 + 1;
  goto LAB_ram_02e16ca0;
}
