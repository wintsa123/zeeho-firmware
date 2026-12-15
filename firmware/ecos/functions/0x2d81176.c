// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d80b46、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d7fbf8、FUN_ram_02d7ec40，操作全局量 LAB_ram_02d812a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d81176
// 地址：0x2d81176
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d81176(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xfd8;
  uVar3 = param_1;
  if ((*(byte *)(param_1 + 0x50) & 4) != 0) {
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfb;
    iVar2 = FUN_ram_02d80b46(param_1,*(undefined4 *)(unaff_gp + -0x1defc));
    if (iVar2 != -1) {
      *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xfe8;
    }
    bVar1 = *(byte *)(param_1 + 0x50) >> 2;
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      if (*(int *)(param_1 + 0x1c) != 1) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          iVar2 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18));
          if (iVar2 != 0) {
            *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfd;
            uVar3 = FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
            return uVar3;
          }
          *(undefined4 *)(param_1 + 0x1c) = 2;
        }
        *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x101d;
        FUN_ram_02d7fbf8(param_1);
        *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1024;
        FUN_ram_02d7ec40(param_1);
        puVar9 = (undefined4 *)(param_1 + 0xdc);
        iVar2 = 0;
        puVar10 = puVar9;
        do {
          if ((int)(uint)*(byte *)(param_1 + 0xe8) <= iVar2) {
LAB_ram_02d812a0:
            *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x103f;
            for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar2 = iVar2 + 1) {
              pcVar7 = (char *)*puVar9;
              puVar9 = puVar9 + 1;
              if (*pcVar7 == '\x02') {
                if (pcVar7[1] == '\0') {
                  FUN_ram_02d7d91e(pcVar7,param_1 + 0x5c);
                }
                else if ((pcVar7[1] == '\x01') &&
                        (FUN_ram_02d7dc4a(pcVar7,param_1 + 0x88), pcVar7[0x40f] != '\0')) {
                  pcVar7[0x40f] = '\0';
                  pcVar7[0x40e] = '\0';
                }
              }
            }
            *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) & 0xfe;
            *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xfe;
            *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) & 0xfe;
            *(byte *)(param_1 + 0x5f) = *(byte *)(param_1 + 0x5f) & 0xfe;
            *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfeffffff;
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xfe;
            *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfe;
            *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfe;
            *(byte *)(param_1 + 0x8b) = *(byte *)(param_1 + 0x8b) & 0xfe;
            *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfeffffff;
            *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1064;
            if (*(int *)(param_1 + 0x58) != 0) {
              if (*(int *)(param_1 + 0x58) == 0x10003) {
                *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + '\x01';
              }
              else {
                FUN_ram_02d7d56e(param_1);
              }
            }
            *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1081;
            uVar3 = FUN_ram_02d7d594(param_1,0);
            FUN_ram_02d7cb32(param_1);
            if (uVar3 != 0) {
              piVar8 = (int *)(param_1 + 0xc4);
              for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 200); iVar2 = iVar2 + 1) {
                puVar6 = (uint *)*piVar8;
                piVar8 = piVar8 + 1;
                if (((char)puVar6[3] == '\x03') && ((uVar3 & *puVar6) != 0)) {
                  puVar6[0x2d] = puVar6[0x2e];
                  FUN_ram_02d1adb8(puVar6[5]);
                }
              }
            }
            *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfd;
            *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x109e;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
            *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x10a1;
            return *(uint *)(unaff_gp + -0x1defc);
          }
          pcVar7 = (char *)*puVar10;
          puVar10 = puVar10 + 1;
          if (((*pcVar7 == '\x02') && (pcVar7[1] == '\x01')) &&
             (iVar5 = FUN_ram_02d7d1e4(pcVar7), iVar5 == 2)) {
            FUN_ram_02d7dc4a(pcVar7,param_1 + 0x88);
            if (pcVar7[0x40f] != '\0') {
              pcVar7[0x40f] = '\0';
              pcVar7[0x40e] = '\0';
            }
            goto LAB_ram_02d812a0;
          }
          iVar2 = iVar2 + 1;
        } while( true );
      }
    }
    else {
      uVar4 = FUN_ram_02d7d594(param_1,0);
      uVar3 = 0;
      if (uVar4 != 0) {
        piVar8 = (int *)(param_1 + 0xc4);
        for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 200); iVar2 = iVar2 + 1) {
          puVar6 = (uint *)*piVar8;
          piVar8 = piVar8 + 1;
          if (((char)puVar6[3] == '\x03') && ((uVar4 & *puVar6) != 0)) {
            puVar6[0x2d] = puVar6[0x2e];
            FUN_ram_02d1adb8(puVar6[5]);
          }
        }
        return (uint)*(byte *)(param_1 + 200);
      }
    }
  }
  return uVar3;
}
