// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f1a4a8、FUN_00f19ce4、FUN_00f0e4dc、CARRY4、FUN_00f57bec，使用字符串 "sp_get_nand_mtdparts in, Scanning NAND for en…"，并访问全局量 LAB_00f0ef3c，根据条件分支处理。
// 名称：FUN_00f0ec40
// 地址：0xf0ec40
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0ec40(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar11;
  char *pcVar10;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint local_24;

  local_24 = 0;
  piVar2 = (int *)FUN_00f1a4a8(0x10004);
  uVar12 = 0;
  iVar14 = 0;
  piVar3 = (int *)FUN_00f1a4a8(0x10004);
  FUN_00f19ce4("sp_get_nand_mtdparts in, Scanning NAND for env...");
  do {
    iVar4 = FUN_00f0e4dc(_DAT_00f97f88 * uVar12,piVar2,&local_24);
    if ((iVar4 == 0) && (*piVar2 == -0x5310113)) {
      bVar18 = CARRY4(uVar12,local_24);
      uVar13 = uVar12 + local_24;
      uVar12 = uVar13 + 1;
      iVar14 = iVar14 + (uint)bVar18 + (uint)(0xfffffffe < uVar13);
      break;
    }
    bVar18 = 0xfffffffe < uVar12;
    uVar12 = uVar12 + 1;
    iVar14 = iVar14 + (uint)bVar18;
  } while (iVar14 != 0 || uVar12 != 0x65);
  iVar17 = 0;
  while ((iVar14 < (int)(uint)(uVar12 < 0x65) &&
         ((iVar17 = FUN_00f0e4dc(_DAT_00f97f88 * uVar12,piVar3,0), iVar17 != 0 ||
          (*piVar3 != -0x5310113))))) {
    bVar18 = 0xfffffffe < uVar12;
    uVar12 = uVar12 + 1;
    iVar14 = iVar14 + (uint)bVar18;
  }
  if (iVar4 == 0) {
    iVar14 = FUN_00f57bec(0,piVar2 + 2,0xfffc);
    bVar18 = iVar14 == piVar2[1];
  }
  else {
    bVar18 = false;
  }
  if (iVar17 == 0) {
    iVar14 = FUN_00f57bec(0,piVar3 + 2,0xfffc);
    bVar19 = iVar14 == piVar3[1];
  }
  else {
    bVar19 = false;
  }
  if (bVar19 || bVar18) {
    piVar15 = piVar2;
    if ((!(bool)((bVar19 ^ 1U) & bVar18)) && ((bool)(bVar19 & (bVar18 ^ 1U)))) {
      piVar15 = piVar3;
    }
    FUN_00f19ce4("done!\n");
    pcVar6 = (char *)FUN_00f1a4a8(0xfffc);
    if (pcVar6 != (char *)0x0) {
      FUN_00f083a8(pcVar6,piVar15 + 2,0xfffc);
      FUN_00f1a278(piVar2);
      FUN_00f1a278(piVar3);
      pcVar7 = pcVar6;
      do {
        for (; cVar1 = *pcVar7, cVar1 == ' ' || cVar1 == '\t'; pcVar7 = pcVar7 + 1) {
        }
        pcVar9 = pcVar7;
        if (cVar1 == '#') {
          do {
            pcVar8 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar8;
          } while (cVar1 != '\0');
        }
        else {
          do {
            pcVar16 = pcVar9;
            cVar1 = *pcVar16;
            pcVar9 = pcVar16 + 1;
          } while (cVar1 != '\0' && cVar1 != '=');
          if (cVar1 != '\0') {
            if (pcVar16[1] != '\0') {
              *pcVar16 = '\0';
              pcVar16 = pcVar16 + 1;
              pcVar9 = pcVar16;
              pcVar10 = pcVar16;
              while( true ) {
                pcVar8 = pcVar10 + 1;
                if (*pcVar10 == '\0') break;
                pcVar11 = pcVar10;
                if ((*pcVar10 == '\\') && (pcVar10[1] != '\0')) {
                  pcVar11 = pcVar8;
                }
                pcVar10 = pcVar11 + 1;
                *pcVar9 = *pcVar11;
                pcVar9 = pcVar9 + 1;
              }
              *pcVar9 = '\0';
              if (*pcVar7 == '\0') {
                return 0;
              }
              iVar14 = FUN_00f57e40(param_1);
              if (iVar14 != 0) goto LAB_00f0ef3c;
              uVar5 = 1;
              FUN_00f19ce4("sp_get_nand_env, find the destination !\n");
              FUN_00f57d7c(param_2,pcVar16);
              goto LAB_00f0ef54;
            }
            if (cVar1 == '=') {
              *pcVar16 = '\0';
              pcVar16 = pcVar16 + 1;
            }
          }
          pcVar8 = pcVar16 + 1;
          *pcVar16 = '\0';
        }
LAB_00f0ef3c:
      } while ((pcVar8 < pcVar6 + 0xfffc) && (pcVar7 = pcVar8, *pcVar8 != '\0'));
      uVar5 = 0xffffffff;
LAB_00f0ef54:
      FUN_00f1a278(pcVar6);
      return uVar5;
    }
    FUN_00f1a278(piVar2);
    FUN_00f1a278(piVar3);
    uVar5 = 0;
  }
  else {
    FUN_00f1a278(piVar2);
    FUN_00f1a278(piVar3);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
