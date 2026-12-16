// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e16f76、FUN_ram_02e17030、FUN_ram_02e16fec、FUN_ram_02e16f90，使用字符串 "size"，并访问全局量 LAB_ram_02e1c086，根据条件分支处理。
// 名称：FUN_ram_02e1c012
// 地址：0x2e1c012
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c012(char *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int unaff_gp;
  undefined4 local_150;
  char *local_14c [4];
  undefined4 local_13c [67];

  local_150 = 0;
  local_14c[0] = param_1;
  FUN_ram_02d10b6c(unaff_gp + 0x1ff90,0,0x118);
  *(undefined4 *)(unaff_gp + 0x1ff68) = 0x66;
  *(undefined4 *)(unaff_gp + 0x1ffe4) = 0xffffffff;
  do {
    FUN_ram_02e16f76(local_14c);
    cVar1 = *local_14c[0];
    if (cVar1 == 'S') {
LAB_ram_02e1c086:
      bVar7 = FUN_ram_02e17030(local_14c,"size");
      bVar8 = FUN_ram_02e17030(local_14c,":");
      bVar4 = FUN_ram_02e16fec(local_14c,&local_150);
      uVar3 = local_150;
      bVar5 = FUN_ram_02e17030(local_14c,unaff_gp + -0x23e94);
      bVar6 = FUN_ram_02e16fec(local_14c,&local_150);
      if ((byte)(bVar6 | bVar5 | bVar4 | bVar8 | bVar7) == 1) {
        *(short *)(unaff_gp + 0x1ff90) = (short)uVar3;
        *(short *)(unaff_gp + 0x1ff92) = (short)local_150;
      }
    }
    else if (cVar1 < 'T') {
      if (cVar1 == 'O') {
LAB_ram_02e1c0f8:
        bVar7 = FUN_ram_02e17030(local_14c,&DAT_ram_02eaad04);
        bVar8 = FUN_ram_02e17030(local_14c,":");
        bVar4 = FUN_ram_02e16fec(local_14c,&local_150);
        uVar3 = local_150;
        bVar5 = FUN_ram_02e17030(local_14c,",");
        bVar6 = FUN_ram_02e16fec(local_14c,&local_150);
        if ((byte)(bVar6 | bVar5 | bVar4 | bVar8 | bVar7) == 1) {
          *(short *)(unaff_gp + 0x1ff94) = (short)uVar3;
          *(short *)(unaff_gp + 0x1ff96) = (short)local_150;
        }
      }
      else if (cVar1 == 'P') goto LAB_ram_02e1c168;
    }
    else {
      if (cVar1 != 'p') {
        if (cVar1 == 's') goto LAB_ram_02e1c086;
        if (cVar1 != 'o') goto LAB_ram_02e1c1de;
        goto LAB_ram_02e1c0f8;
      }
LAB_ram_02e1c168:
      bVar7 = FUN_ram_02e17030(local_14c,"palette");
      bVar8 = FUN_ram_02e17030(local_14c,":");
      bVar8 = bVar8 | bVar7;
      iVar9 = 0;
      do {
        bVar7 = FUN_ram_02e16f90(local_14c,&local_150);
        bVar8 = bVar7 | bVar8;
        FUN_ram_02e17030(local_14c,",");
        iVar10 = iVar9 + 4;
        *(undefined4 *)((int)local_13c + iVar9) = local_150;
        iVar9 = iVar10;
      } while (iVar10 != 0x40);
      if (bVar8 == 1) {
        iVar9 = 0;
        do {
          iVar10 = iVar9 + unaff_gp;
          puVar2 = (undefined4 *)((int)local_13c + iVar9);
          iVar9 = iVar9 + 4;
          *(undefined4 *)(iVar10 + 0x1ff9c) = *puVar2;
        } while (iVar9 != 0x40);
      }
    }
LAB_ram_02e1c1de:
    local_14c[0] = local_14c[0] + 1;
    if (param_1 + param_2 < local_14c[0]) {
      FUN_ram_02dc91ce(unaff_gp + 0x1ff9c);
      FUN_ram_02dc91ce(unaff_gp + 0x1ff9c);
      return;
    }
  } while( true );
}
