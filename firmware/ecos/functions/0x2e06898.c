// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e06870、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02e0652c、FUN_ram_02e06448，使用字符串 "[FLV ERR]Creat header preparser buffer fail..…"，并访问全局量 LAB_ram_02e06c46，根据条件分支处理。
// 名称：FUN_ram_02e06898
// 地址：0x2e06898
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e06898(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int extraout_a1;
  int iVar5;
  int extraout_a1_00;
  undefined4 uVar6;
  int extraout_a1_01;
  int extraout_a1_02;
  uint *puVar7;
  int extraout_a1_03;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  ushort uVar11;
  uint uVar12;
  byte *pbVar13;
  ushort uVar14;
  short sVar15;
  ushort uVar16;
  undefined4 *puVar17;
  int iVar18;
  int unaff_gp;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;

  *(undefined4 *)(unaff_gp + 0x6a8) = 0;
  *(undefined4 *)(unaff_gp + 0x6ac) = 0;
  if (param_1 != 0) {
    *(undefined4 **)(param_1 + 0x10c) = param_2;
    *(undefined4 *)(param_1 + 0x110) = param_3;
    *(undefined1 *)(param_1 + 0x292) = 0;
    FUN_ram_02e06870(param_1,0);
    *(int *)(param_1 + 0x114) = param_4;
    if (param_4 != 0) {
      *(int *)(param_1 + 0x118) = param_4;
      iVar3 = FUN_ram_02d1b476(0x8000);
      *(int *)(param_1 + 0x11c) = iVar3;
      if (iVar3 == 0) {
        FUN_ram_02e6869e("[FLV ERR]Creat header preparser buffer fail...!!\n");
      }
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x11c);
      (*(code *)param_2[1])(param_3,(code *)param_2[1],0,0,0);
      if (-1 < extraout_a1) {
        iVar3 = (*(code *)*param_2)(param_3,*(undefined4 *)(param_1 + 0x118),param_5,
                                    (code *)*param_2);
        *(int *)(param_1 + 0x100) = iVar3;
        if (-1 < iVar3) {
          *(undefined4 *)(param_1 + 0x108) = param_5;
          iVar5 = *(int *)(param_1 + 0xfc) + 9;
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 9;
          *(int *)(param_1 + 0xfc) = iVar5;
          *(int *)(param_1 + 0x18) = iVar5;
          *(int *)(param_1 + 0x100) = iVar3 + -9;
          *(int *)(param_1 + 0x1c) = iVar5 >> 0x1f;
          *(undefined4 *)(param_1 + 0x248) = 9;
          *(undefined4 *)(param_1 + 0x24c) = 0;
          FUN_ram_02e06870(param_1,10);
          local_38 = 10;
          iVar3 = 0;
          local_3c = -1;
          local_44 = 0;
          local_40 = -1;
          uVar14 = 0;
          uVar16 = 0;
          uVar11 = 0;
          do {
            iVar5 = (**(code **)(param_1 + 0xcc))
                              (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
            if (iVar5 != 0) goto LAB_ram_02e06c46;
            iVar5 = *(int *)(param_1 + 0x118);
            uVar8 = (uint)*(byte *)(iVar5 + 6) << 8 | (uint)*(byte *)(iVar5 + 5) << 0x10 |
                    (uint)*(byte *)(iVar5 + 7);
            cVar1 = *(char *)(iVar5 + 4);
            iVar18 = uVar8 + 0xf;
            if (cVar1 == '\t') {
              local_44 = *(int *)(param_1 + 0x24c);
              iVar3 = *(int *)(param_1 + 0x248);
              FUN_ram_02e0652c(param_1);
              *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar18;
              *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar18;
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar18;
              uVar8 = *(uint *)(param_1 + 0x248);
              uVar11 = uVar11 + 1 & 0xff;
              uVar9 = uVar8 + iVar18;
              *(uint *)(param_1 + 0x248) = uVar9;
              *(uint *)(param_1 + 0x24c) = (uint)(uVar9 < uVar8) + *(int *)(param_1 + 0x24c);
              if (local_40 == -1) {
                local_40 = (uint)*(byte *)(iVar5 + 8) * 0x10000 +
                           (uint)*(byte *)(iVar5 + 0xb) * 0x1000000 +
                           (uint)*(byte *)(iVar5 + 9) * 0x100 + (uint)*(byte *)(iVar5 + 10);
              }
            }
            else if (cVar1 == '\x12') {
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -0xf;
              *(int *)(param_1 + 0x118) = iVar5 + 0xf;
              *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 0xf;
              uVar8 = *(uint *)(param_1 + 0x248) + 0xf;
              *(uint *)(param_1 + 0x24c) =
                   (uint)(uVar8 < *(uint *)(param_1 + 0x248)) + *(int *)(param_1 + 0x24c);
              *(uint *)(param_1 + 0x248) = uVar8;
              FUN_ram_02e06448(param_1);
              uVar14 = uVar14 + 1 & 0xff;
            }
            else if (cVar1 == '\b') {
              iVar4 = FUN_ram_02e066fa(param_1);
              if (iVar4 == 0) {
                uVar16 = uVar16 + 1 & 0xff;
              }
              *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar18;
              *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar18;
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar18;
              uVar8 = *(uint *)(param_1 + 0x248);
              uVar9 = uVar8 + iVar18;
              *(uint *)(param_1 + 0x248) = uVar9;
              *(uint *)(param_1 + 0x24c) = (uint)(uVar9 < uVar8) + *(int *)(param_1 + 0x24c);
              if (local_3c == -1) {
                local_3c = (uint)*(byte *)(iVar5 + 8) * 0x10000 +
                           (uint)*(byte *)(iVar5 + 0xb) * 0x1000000 +
                           (uint)*(byte *)(iVar5 + 9) * 0x100 + (uint)*(byte *)(iVar5 + 10);
              }
            }
            else {
              FUN_ram_02e6869e("[FLV ERR]FLV: all others: %d \n",uVar8);
              *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar18;
              *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar18;
              uVar14 = uVar14 + 1 & 0xff;
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar18;
              uVar8 = *(uint *)(param_1 + 0x248);
              uVar9 = uVar8 + iVar18;
              *(uint *)(param_1 + 0x248) = uVar9;
              *(uint *)(param_1 + 0x24c) = (uint)(uVar9 < uVar8) + *(int *)(param_1 + 0x24c);
            }
            local_38 = local_38 + 0x1e;
            if (local_38 < 0x65) {
              iVar5 = local_38;
            }
            else {
              iVar5 = 100;
            }
            FUN_ram_02e06870(param_1,iVar5);
            if (*(int *)(param_1 + 0x100) < 0xf) {
              uVar8 = *(uint *)(param_1 + 0x248);
              uVar9 = uVar8 & 0x1ff;
              (*(code *)param_2[1])
                        (param_3,(code *)param_2[1],uVar8 - uVar9,
                         *(int *)(param_1 + 0x24c) - (uint)(uVar8 < uVar8 - uVar9),0);
              if (extraout_a1_00 < 0) {
                return 0xfffffff4;
              }
              iVar5 = (*(code *)*param_2)(param_3,*(undefined4 *)(param_1 + 0x114),param_5,
                                          (code *)*param_2);
              *(uint *)(param_1 + 0x100) = iVar5 - uVar9;
              if ((int)(iVar5 - uVar9) < 0xf) goto LAB_ram_02e06c46;
              *(uint *)(param_1 + 0x118) = uVar9 + *(int *)(param_1 + 0x114);
            }
            if (uVar11 == 0) {
              if (uVar16 != 0) goto LAB_ram_02e06bec;
            }
            else {
              uVar8 = *(uint *)(param_1 + 0x4c);
              *(uint *)(param_1 + 0x4c) = uVar8 | 2;
              if ((**(byte **)(param_1 + 0x80) & 1) == 0) {
                uVar8 = uVar8 & 0xffffffdf | 2;
              }
              else {
                uVar8 = uVar8 | 0x22;
              }
              *(uint *)(param_1 + 0x4c) = uVar8;
              uVar2 = uVar11;
              if (uVar16 != 0) {
LAB_ram_02e06bec:
                uVar8 = *(uint *)(param_1 + 0x4c);
                *(uint *)(param_1 + 0x4c) = uVar8 | 1;
                if ((**(byte **)(param_1 + 0x80) >> 1 & 1) == 0) {
                  uVar8 = uVar8 & 0xffffffef | 1;
                }
                else {
                  uVar8 = uVar8 | 0x11;
                }
                *(uint *)(param_1 + 0x4c) = uVar8;
                uVar2 = uVar16;
                if (uVar11 != 0) goto LAB_ram_02e06c46;
              }
              if (0x14 < uVar2) goto LAB_ram_02e06c46;
            }
          } while (uVar14 < 6);
          if (uVar16 == 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
            FUN_ram_02e6869e("[FLV ERR]No audio tag find!! unsupported audio\n");
          }
LAB_ram_02e06c46:
          iVar18 = *(int *)(*(int *)(param_1 + 600) + 8);
          iVar5 = *(int *)(*(int *)(param_1 + 600) + 0xc);
          if (((((iVar3 != iVar18) || (local_44 != iVar5)) && (iVar5 != 0 || iVar18 != 0)) &&
              ((uVar11 != 0 && (uVar14 != 0)))) && (*(char *)(param_1 + 0x292) != '\0')) {
            *(undefined1 *)(param_1 + 0xc9) = 0;
          }
          *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x114);
          if ((*(char *)(param_1 + 0xc9) != '\0') && (*(int *)(param_1 + 0x128) == 0)) {
            uVar8 = *(uint *)(param_1 + 0x240);
            if (uVar8 == 0) {
              uVar6 = *(undefined4 *)(param_1 + 0x110);
              sVar15 = uVar14 + uVar11 + uVar16;
              puVar17 = *(undefined4 **)(param_1 + 0x10c);
              iVar3 = 0;
              do {
                while( true ) {
                  uVar8 = (*(int *)(param_1 + 8) + -4) - iVar3;
                  uVar9 = uVar8 & 0x1ff;
                  (*(code *)puVar17[1])(uVar6,(code *)puVar17[1],uVar8 - uVar9,0,0);
                  if ((extraout_a1_01 < 0) ||
                     (iVar5 = (*(code *)*puVar17)(uVar6,param_4,param_5,(code *)*puVar17), iVar5 < 0
                     )) goto LAB_ram_02e06d72;
                  iVar5 = param_4 + uVar9;
                  uVar8 = (uint)*(byte *)(iVar5 + 3) | (uint)*(byte *)(param_4 + uVar9) << 0x18 |
                          (uint)*(byte *)(iVar5 + 1) << 0x10 | (uint)*(byte *)(iVar5 + 2) << 8;
                  iVar3 = iVar3 + uVar8 + 4;
                  if ((*(int *)(param_1 + 0xc) == 0) && (*(uint *)(param_1 + 8) <= uVar8))
                  goto LAB_ram_02e06d72;
                  uVar9 = *(uint *)(param_1 + 8) - iVar3;
                  uVar12 = uVar9 & 0x1ff;
                  (*(code *)puVar17[1])(uVar6,(code *)puVar17[1],uVar9 - uVar12,0,0);
                  if (((extraout_a1_02 < 0) ||
                      (iVar5 = (*(code *)*puVar17)(uVar6,param_4,param_5,(code *)*puVar17),
                      iVar5 < 0)) ||
                     (pbVar13 = (byte *)(uVar12 + param_4),
                     ((uint)pbVar13[2] << 8 | (uint)pbVar13[1] << 0x10 | (uint)pbVar13[3]) + 0xb !=
                     uVar8)) goto LAB_ram_02e06d72;
                  if ((*pbVar13 - 8 < 2) || (sVar15 == 0)) break;
                  sVar15 = sVar15 + -1;
                }
                uVar8 = (uint)pbVar13[4] << 0x10 | (uint)pbVar13[7] << 0x18 | (uint)pbVar13[6] |
                        (uint)pbVar13[5] << 8;
              } while (uVar8 == 0);
              uVar8 = uVar8 / 1000;
            }
            *(uint *)(param_1 + 0x128) = uVar8;
          }
LAB_ram_02e06d72:
          if ((*(uint *)(param_1 + 0x4c) & 0x10) != 0) {
            *(undefined4 *)(param_1 + 0x5c) = 1;
            *(undefined4 *)(param_1 + 0x74) = 0;
          }
          if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x20;
          }
          uVar9 = *(uint *)(param_1 + 0x18);
          uVar12 = *(uint *)(param_1 + 8) - uVar9;
          uVar8 = (*(int *)(param_1 + 0xc) - *(uint *)(param_1 + 0x1c)) -
                  (uint)(*(uint *)(param_1 + 8) < uVar12);
          if ((uVar8 < *(uint *)(param_1 + 0x24)) ||
             ((*(uint *)(param_1 + 0x24) == uVar8 && (uVar12 < *(uint *)(param_1 + 0x20))))) {
            *(uint *)(param_1 + 0x20) = uVar12;
            *(uint *)(param_1 + 0x24) = uVar8;
          }
          puVar7 = *(uint **)(param_1 + 0x10);
          pcVar10 = (code *)param_2[1];
          puVar7[1] = *(uint *)(param_1 + 0x1c);
          *puVar7 = uVar9 & 0xfffffe00;
          *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x1c);
          (*pcVar10)(param_3,puVar7,*puVar7,puVar7[1],0,pcVar10);
          if (extraout_a1_03 < 0) {
            return 0xfffffff4;
          }
          FUN_ram_02e0683a(param_1);
          FUN_ram_02e06870(param_1,100);
          return 0;
        }
      }
      FUN_ram_02d1b5be(param_1);
    }
  }
  return 0xfffffff4;
}
