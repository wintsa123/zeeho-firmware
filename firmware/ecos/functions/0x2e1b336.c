// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02e17d5c、FUN_ram_02e1814e、FUN_ram_02dc98a0、FUN_ram_02e1834e、FUN_ram_02d10b6c，使用字符串 "size"，并访问全局量 LAB_ram_02e1b41a，根据条件分支处理。
// 名称：FUN_ram_02e1b336
// 地址：0x2e1b336
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1b336(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  int unaff_gp;
  undefined8 uVar19;
  char *local_3c;
  uint local_38;
  int local_34;

  uVar12 = *(undefined4 *)(unaff_gp + 0x1f860);
  local_38 = 0;
  uVar16 = *(undefined4 *)(unaff_gp + 0x1ff6c);
  local_34 = 0;
  *(undefined4 *)(unaff_gp + 0x1f860) = param_1;
  iVar18 = unaff_gp + 0x1f7f8;
  pcVar17 = *(char **)(unaff_gp + 0x1ff50);
  iVar9 = *(int *)(unaff_gp + 0x1ff54);
  local_3c = pcVar17;
  uVar19 = FUN_ram_02e17d5c(unaff_gp + 0x1f7f8);
  uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar10 = (int)uVar19;
  if (iVar10 == -1) {
    *(undefined4 *)(unaff_gp + 0x1ff6c) = uVar16;
    *param_2 = 0;
    return 0xffffffff;
  }
  *(int *)(unaff_gp + 0x1ff6c) = iVar10;
  if (iVar10 - 3U < 2) {
    uVar19 = FUN_ram_02e1814e(iVar18);
    uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 != 0) {
      *param_2 = 0;
      goto LAB_ram_02e1b41a;
    }
    *(undefined1 *)(unaff_gp + 0x1ff28) = 1;
    *(char *)(unaff_gp + 0x1ff29) = (char)*(undefined4 *)(unaff_gp + 0x1ff6c);
    *(undefined4 *)(unaff_gp + 0x1ff6c) = 2;
  }
  else {
    *(undefined1 *)(unaff_gp + 0x1ff28) = 0;
  }
  if (*(char *)(unaff_gp + 0x1ff28) == '\x01') {
    *(undefined4 *)(unaff_gp + 0x1f868) = 0;
    *(undefined4 *)(unaff_gp + 0x1f86c) = 0;
    iVar10 = *(int *)(unaff_gp + 0x1f8e0);
    *(int *)(unaff_gp + 0x1f870) = iVar10;
    *(int *)(unaff_gp + 0x1f874) = iVar10 >> 0x1f;
  }
  else {
    uVar19 = FUN_ram_02dc98a0(*(undefined4 *)(unaff_gp + 0x1f860),uVar13,0,0,0);
    *(undefined8 *)(unaff_gp + 0x1f868) = uVar19;
    uVar19 = FUN_ram_02dc98a0(*(undefined4 *)(unaff_gp + 0x1f860),(int)((ulonglong)uVar19 >> 0x20),0
                              ,0,2);
    *(undefined8 *)(unaff_gp + 0x1f870) = uVar19;
    iVar10 = (int)uVar19 - *(int *)(unaff_gp + 0x1f868);
  }
  *(int *)(unaff_gp + 0x1f888) = iVar10;
  if (0 < *(int *)(unaff_gp + 0x1f888)) {
    FUN_ram_02dc98a0(*(undefined4 *)(unaff_gp + 0x1f860),0x2ffd000,0,0,0);
    *(undefined4 *)(unaff_gp + 0x1f878) = 0;
    *(undefined4 *)(unaff_gp + 0x1f87c) = 0;
    *(undefined4 *)(unaff_gp + 0x1f880) = 0;
    *(undefined4 *)(unaff_gp + 0x1f884) = 0;
    FUN_ram_02e1834e(unaff_gp + 0x1f7f8,&local_34);
    FUN_ram_02d10b6c(unaff_gp + 0x1ff90,0,0x118);
    *(undefined4 *)(unaff_gp + 0x1ffe4) = 0xffffffff;
    while( true ) {
      if (iVar9 - (int)local_3c < 0x801) {
        local_34 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
        local_3c = pcVar17 + local_34;
      }
      uVar11 = (int)local_3c - (int)pcVar17;
      uVar14 = *(int *)(unaff_gp + 0x1f880) + uVar11;
      iVar10 = *(int *)(unaff_gp + 0x1f884) + ((int)uVar11 >> 0x1f) + (uint)(uVar14 < uVar11);
      if ((*(int *)(unaff_gp + 0x1f874) <= iVar10) &&
         ((*(int *)(unaff_gp + 0x1f874) != iVar10 || (*(uint *)(unaff_gp + 0x1f870) <= uVar14))))
      break;
      FUN_ram_02e16f76(&local_3c);
      if (param_3 == 8) {
        cVar1 = *local_3c;
        if (cVar1 == 'S') {
LAB_ram_02e1b4f2:
          bVar2 = FUN_ram_02e17030(&local_3c,"size");
          bVar3 = FUN_ram_02e17030(&local_3c,":");
          bVar4 = FUN_ram_02e16fec(&local_3c,&local_38);
          uVar11 = local_38;
          bVar5 = FUN_ram_02e17030(&local_3c,unaff_gp + -0x23e94);
          bVar6 = FUN_ram_02e16fec(&local_3c,&local_38);
          if ((byte)(bVar6 | bVar5 | bVar4 | bVar3 | bVar2) == 1) {
            *(short *)(unaff_gp + 0x1ff90) = (short)uVar11;
            *(short *)(unaff_gp + 0x1ff92) = (short)local_38;
            FUN_ram_02e6ac52(&DAT_ram_02eaad5c,"SUBT_GetNumsOfLangIdList",uVar11 & 0xffff,
                             local_38 & 0xffff,0x1656);
          }
        }
        else if (cVar1 < 'T') {
          if (cVar1 == 'I') {
LAB_ram_02e1b580:
            bVar2 = FUN_ram_02e17030(&local_3c,"id");
            bVar3 = FUN_ram_02e17030(&local_3c,":");
            FUN_ram_02e16f76(&local_3c);
            iVar10 = *(int *)(unaff_gp + 0x1ffe4) + 1;
            *(int *)(unaff_gp + 0x1ffe4) = iVar10;
            *(undefined4 *)(iVar18 + iVar10 * 0x18 + 0x7f4) = 0;
            if ((bVar3 | bVar2) == 1) {
              uVar7 = FUN_ram_02e17062(&local_3c);
              uVar8 = FUN_ram_02e17062(&local_3c);
              iVar15 = unaff_gp + 0x1f7f8 + *(int *)(unaff_gp + 0x1ffe4) * 0x18;
              *(undefined1 *)(iVar15 + 0x7f1) = uVar8;
              iVar10 = *(int *)(unaff_gp + 0x1ffe0);
              *(undefined1 *)(iVar15 + 0x7f0) = uVar7;
              *(int *)(unaff_gp + 0x1ffe0) = iVar10 + 1;
            }
            bVar4 = FUN_ram_02e17030(&local_3c,",");
            FUN_ram_02e16f76(&local_3c);
            bVar5 = FUN_ram_02e17030(&local_3c,"index");
            bVar6 = FUN_ram_02e17030(&local_3c,":");
            FUN_ram_02e16f76(&local_3c);
            if ((byte)(bVar6 | bVar3 | bVar2 | bVar5 | bVar4) == 1) {
              FUN_ram_02e16fec(&local_3c,&local_38);
            }
          }
        }
        else {
          if (cVar1 == 'i') goto LAB_ram_02e1b580;
          if (cVar1 == 's') goto LAB_ram_02e1b4f2;
        }
      }
      else {
        if (*local_3c == '.') {
          local_3c = local_3c + 1;
          *(int *)(unaff_gp + 0x1ffe4) = *(int *)(unaff_gp + 0x1ffe4) + 1;
          uVar7 = FUN_ram_02e17062(&local_3c);
          uVar8 = FUN_ram_02e17062(&local_3c);
          iVar15 = iVar18 + *(int *)(unaff_gp + 0x1ffe4) * 0x18;
          *(undefined1 *)(iVar15 + 0x7f1) = uVar8;
          iVar10 = *(int *)(unaff_gp + 0x1ffe0);
          *(undefined1 *)(iVar15 + 0x7f0) = uVar7;
          *(int *)(unaff_gp + 0x1ffe0) = iVar10 + 1;
          FUN_ram_02e16f76(&local_3c);
        }
        iVar10 = FUN_ram_02e6c11e(local_3c,"<BODY",5);
        if (iVar10 == 0) break;
      }
      FUN_ram_02e17088(&local_3c);
      uVar11 = ((int)local_3c - (int)pcVar17) + *(uint *)(unaff_gp + 0x1f880);
      *(uint *)(unaff_gp + 0x1f878) = uVar11;
      *(uint *)(unaff_gp + 0x1f87c) =
           *(int *)(unaff_gp + 0x1f884) + ((int)local_3c - (int)pcVar17 >> 0x1f) +
           (uint)(uVar11 < *(uint *)(unaff_gp + 0x1f880));
    }
    *param_2 = *(undefined4 *)(unaff_gp + 0x1ffe0);
    *(undefined1 *)(unaff_gp + 0x1ff28) = 0;
    *(undefined1 *)(unaff_gp + 0x1ff29) = 0;
    *(undefined4 *)(unaff_gp + 0x1f860) = uVar12;
    *(undefined4 *)(unaff_gp + 0x1ff6c) = uVar16;
    return 0;
  }
  *param_2 = 0;
LAB_ram_02e1b41a:
  *(undefined4 *)(unaff_gp + 0x1ff6c) = uVar16;
  return 0xffffffff;
}
