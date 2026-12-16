// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b552、FUN_ram_02d1a22a、FUN_ram_02d7515a、FUN_ram_02dc2a66、FUN_ram_02dc2b74，使用字符串 "------- CDDA Read(%d) Err----- "，并访问全局量 LAB_ram_02dc316c，根据条件分支处理。
// 名称：FUN_ram_02dc2f18
// 地址：0x2dc2f18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc2f18(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  char local_14e;
  char local_14d;
  int local_14c;
  uint local_148 [6];
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;

  local_14e = '\0';
  local_14d = '\0';
  iVar4 = FUN_ram_02d1b552(0xc00);
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x324);
  if (param_2 == 0) {
    uVar15 = *(uint *)(param_1 + 0x254);
    uVar6 = *(uint *)(param_1 + 600);
    if (uVar15 + 200 <= *(uint *)(param_1 + 600)) {
      uVar6 = uVar15 + 200;
    }
    *(undefined1 *)(param_1 + 0x2e6) = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar16 = 0;
    uVar17 = 0;
    for (; uVar15 < uVar6; uVar15 = uVar15 + 1) {
      FUN_ram_02d1a22a(iVar4,((iVar4 + 0x9afU >> 5) + iVar4 * -0x20) * 0x20);
      local_148[2] = 4;
      local_148[1] = 1;
      local_148[3] = 0x10;
      local_148[4] = 1;
      local_148[0] = uVar15;
      local_148[5] = iVar4;
      cVar2 = FUN_ram_02d7515a(uVar5,0x200b,local_148,6);
      if (cVar2 == '\0') {
        iVar18 = 0;
        do {
          FUN_ram_02dc2a66(param_1,iVar18,&local_14e,&local_14d,iVar4);
          if (local_14e == '\0') {
            if (local_14d == '\0') {
              if (CONCAT11(*(undefined1 *)(iVar4 + iVar18 + 1),*(undefined1 *)(iVar4 + iVar18)) ==
                  0xb77) {
                iVar11 = *(int *)(param_1 + 0x318);
                iVar7 = *(int *)(param_1 + 0x314);
                iVar12 = *(int *)(param_1 + 0x300);
                *(int *)(param_1 + 0x31c) = iVar11;
                *(int *)(param_1 + 0x318) = iVar7;
                *(int *)(param_1 + 0x314) = iVar12;
                if (((iVar11 != iVar7) && (iVar7 != iVar12)) && (iVar11 - iVar7 == iVar7 - iVar12))
                {
                  FUN_ram_02dc2b74(param_1);
                  uVar17 = uVar17 + 1;
                  *(undefined4 *)(param_1 + 0x300) = 0;
                  *(undefined4 *)(param_1 + 0x314) = 0;
                  *(undefined4 *)(param_1 + 0x318) = 0;
                  *(undefined4 *)(param_1 + 0x31c) = 0;
                }
              }
            }
            else {
              uVar14 = uVar14 + 1;
            }
          }
          else {
            uVar16 = uVar16 + 1;
          }
          iVar18 = iVar18 + 2;
          local_14e = '\0';
          local_14d = local_14e;
        } while (iVar18 != 0x930);
        local_130 = *(undefined4 *)(iVar4 + 0x930);
        uStack_12c = *(undefined4 *)(iVar4 + 0x934);
        uStack_128 = *(undefined4 *)(iVar4 + 0x938);
        uStack_124 = *(undefined4 *)(iVar4 + 0x93c);
        uStack_120 = *(undefined4 *)(iVar4 + 0x940);
        uStack_11c = *(undefined4 *)(iVar4 + 0x944);
        uStack_118 = *(undefined4 *)(iVar4 + 0x948);
        uStack_114 = *(undefined4 *)(iVar4 + 0x94c);
        uStack_110 = *(undefined4 *)(iVar4 + 0x950);
        uStack_10c = *(undefined4 *)(iVar4 + 0x954);
        local_108 = *(undefined4 *)(iVar4 + 0x958);
        uStack_104 = *(undefined4 *)(iVar4 + 0x95c);
        uStack_100 = *(undefined4 *)(iVar4 + 0x960);
        uStack_fc = *(undefined4 *)(iVar4 + 0x964);
        uStack_f8 = *(undefined4 *)(iVar4 + 0x968);
        uStack_f4 = *(undefined4 *)(iVar4 + 0x96c);
        uStack_f0 = *(undefined4 *)(iVar4 + 0x970);
        uStack_ec = *(undefined4 *)(iVar4 + 0x974);
        uStack_e8 = *(undefined4 *)(iVar4 + 0x978);
        uStack_e4 = *(undefined4 *)(iVar4 + 0x97c);
        local_e0 = *(undefined4 *)(iVar4 + 0x980);
        uStack_dc = *(undefined4 *)(iVar4 + 0x984);
        uStack_d8 = *(undefined4 *)(iVar4 + 0x988);
        uStack_d4 = *(undefined4 *)(iVar4 + 0x98c);
        iVar18 = 0;
        local_14c = 0;
        do {
          iVar7 = (int)local_148 + iVar18 + 0x18;
          FUN_ram_02dc4aa2(iVar7);
          FUN_ram_02dc4b0c(0x17);
          pbVar8 = (byte *)FUN_ram_02dc4c9e(iVar7,&local_14c);
          if (local_14c < 1) {
            FUN_ram_02dc4b0c(3);
            pbVar9 = (byte *)FUN_ram_02dc4e9a(pbVar8,&local_14c);
            if (local_14c < 1) {
              bVar3 = *pbVar9;
              *pbVar8 = bVar3;
              bVar10 = pbVar9[1];
              pbVar8[1] = bVar10;
              if ((bVar3 & 0x3f) == 9) {
                if ((bVar10 & 0x3f) == 1) {
                  cVar2 = *(char *)(param_1 + 0x2e6) + '\x01';
                }
                else {
                  cVar2 = '\0';
                }
                *(char *)(param_1 + 0x2e6) = cVar2;
                bVar3 = *(byte *)(param_1 + 0x2e5);
                bVar10 = pbVar8[1] & 0x3f;
                if (bVar10 == 0x18) {
LAB_ram_02dc316c:
                  bVar3 = bVar3 | 0x20;
LAB_ram_02dc3176:
                  *(byte *)(param_1 + 0x2e5) = bVar3;
                }
                else {
                  if (0x18 < bVar10) {
                    if (bVar10 < 0x20) {
                      if (bVar10 < 0x1e) {
                        if (bVar10 != 0x1c) goto LAB_ram_02dc317a;
                        bVar3 = bVar3 | 0x40;
                      }
                      else {
                        bVar3 = bVar3 | 4;
                      }
                    }
                    else {
                      if (bVar10 != 0x26) goto LAB_ram_02dc317a;
LAB_ram_02dc3166:
                      bVar3 = bVar3 | 0x10;
                    }
                    goto LAB_ram_02dc3176;
                  }
                  if (bVar10 == 2) {
                    bVar3 = bVar3 | 2;
                    goto LAB_ram_02dc3176;
                  }
                  if (bVar10 < 3) {
                    if ((bVar10 == 1) && (1 < *(byte *)(param_1 + 0x2e6))) {
                      bVar3 = bVar3 | 1;
                      goto LAB_ram_02dc3176;
                    }
                  }
                  else {
                    if (bVar10 == 6) goto LAB_ram_02dc3166;
                    if (bVar10 == 0x14) goto LAB_ram_02dc316c;
                  }
                }
LAB_ram_02dc317a:
                if (((*(byte *)(param_1 + 0x2e5) & 1) != 0) &&
                   ((*(byte *)(param_1 + 0x2e5) & 0x76) != 0)) {
                  uVar13 = 0xb;
                }
              }
            }
          }
          iVar18 = iVar18 + 0x18;
        } while (iVar18 != 0x60);
      }
      else {
        FUN_ram_02e6869e("------- CDDA Read(%d)  Err-----\n",uVar15);
        uVar15 = uVar15 + 100;
      }
    }
    if (10 < uVar16) goto LAB_ram_02dc31a4;
    if (10 < uVar14) goto LAB_ram_02dc31b6;
    cVar2 = '\0';
    if (10 < uVar17) {
      cVar2 = '\x05';
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x2e4);
    if (cVar1 == '\x01') {
      uVar13 = 0;
LAB_ram_02dc31a4:
      *(undefined1 *)(param_1 + 0x310) = 1;
      cVar2 = '\x01';
    }
    else {
      if (cVar1 != '\x02') {
        cVar2 = '\0';
        if (cVar1 == '\x03') {
          cVar2 = '\x05';
        }
        goto LAB_ram_02dc31d8;
      }
      uVar13 = 0;
LAB_ram_02dc31b6:
      *(undefined1 *)(param_1 + 0x311) = 1;
      cVar2 = '\x02';
    }
  }
  if ((10 < uVar13) && (1 < *(byte *)(param_1 + 0x2e4) - 1)) {
    cVar2 = '\x04';
  }
LAB_ram_02dc31d8:
  if (((*(char *)(param_1 + 0x2e4) != cVar2) || (*(char *)(param_1 + 0x2e7) != '\0')) &&
     (cVar2 != '\x05')) {
    *(char *)(param_1 + 0x2e4) = cVar2;
    FUN_ram_02dc2c30(param_1);
    if (*(int *)(param_1 + 4) == 4) {
      FUN_ram_02dc2c56(param_1);
    }
  }
  FUN_ram_02d1b69a(iVar4);
  if (cVar2 == '\x05') {
    uVar5 = 0x11;
  }
  else {
    (**(code **)(param_1 + 0x244))
              (*(undefined4 *)(param_1 + 0x240),2,cVar2,0,*(code **)(param_1 + 0x244));
    uVar5 = 0;
  }
  return uVar5;
}
