// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1b476、a、A1、V1，使用字符串 "-------CT_AVI20_Feed_Index_Data ------------ "，并访问全局量 LAB_ram_02dfe7ee，根据条件分支处理。
// 名称：FUN_ram_02dfdd08
// 地址：0x2dfdd08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfdd08(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int extraout_a1;
  int extraout_a1_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  int unaff_gp;
  uint *local_80;
  uint local_74;
  uint *local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_54;
  int local_50;
  uint local_4c;
  int local_48;
  uint *local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;

  puVar2 = *(undefined4 **)(param_1 + 0xfc);
  uVar17 = 0;
  FUN_ram_02e6869e("-------CT_AVI20_Feed_Index_Data ------------\n");
  sVar1 = *(short *)(param_1 + 0xa3c);
  iVar7 = *(int *)(param_1 + 0xa50);
  for (uVar10 = 0; (int)uVar10 < (int)sVar1; uVar10 = uVar10 + 1 & 0xffff) {
    iVar3 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar3 != 0) {
      return 1;
    }
    if (uVar17 < *(uint *)(iVar7 + 8)) {
      uVar17 = *(uint *)(iVar7 + 8);
    }
    iVar7 = iVar7 + 0x10;
  }
  uVar10 = 0;
  for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x5c); uVar8 = uVar8 + 1 & 0xff) {
    iVar7 = param_1 + uVar8 * 0x24;
    sVar1 = *(short *)(iVar7 + 0x91c);
    iVar7 = *(int *)(iVar7 + 0x930);
    for (uVar13 = 0; (int)uVar13 < (int)sVar1; uVar13 = uVar13 + 1 & 0xffff) {
      iVar3 = (**(code **)(param_1 + 0xcc))
                        (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
      if (iVar3 != 0) {
        return 1;
      }
      puVar16 = (uint *)(iVar7 + 8);
      iVar7 = iVar7 + 0x10;
      if (uVar10 < *puVar16) {
        uVar10 = *puVar16;
      }
    }
  }
  uVar17 = FUN_ram_02d1b476(uVar17 + 0x1ff);
  uVar10 = FUN_ram_02d1b476(uVar10 + 0x1ff);
  if (uVar17 == 0) {
    FUN_ram_02e6869e("Memory allocate fail vIdx1\n");
  }
  else {
    if (uVar10 == 0) {
      FUN_ram_02e6869e("Memory allocate fail aIdx1\n");
    }
    else {
      puVar15 = (uint *)0x0;
      iVar7 = (uVar17 & 0xffffffe0) + 0x20;
      local_68 = 0;
      iVar3 = (uVar10 & 0xffffffe0) + 0x20;
      local_34 = 0;
      local_74 = 0x28;
      local_80 = (uint *)0x0;
      local_70 = (uint *)0x0;
      local_44 = (uint *)0x0;
      local_6c = 0;
      local_60 = 0;
      local_64 = 0;
      local_4c = 0;
      local_54 = 0;
      local_40 = 0;
      local_3c = 0;
      puVar16 = (uint *)0x0;
      puVar14 = (uint *)0x0;
      for (local_38 = 0; local_38 < *(uint *)(param_1 + 0x5c); local_38 = local_38 + 1 & 0xff) {
        local_50 = (int)*(short *)(param_1 + 0xa3c);
        iVar4 = param_1 + local_38 * 0x24;
        local_48 = (int)*(short *)(iVar4 + 0x91c);
        puVar9 = *(uint **)(iVar4 + 0x930);
        puVar5 = *(uint **)(param_1 + 0x20c);
        puVar11 = *(uint **)(param_1 + 0xa50);
        puVar5[2] = 0;
        *(undefined4 *)(param_1 + 0x1c4) = 0;
        *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1bc);
        *(uint *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1c0) + local_38 * 0xc;
        uVar8 = (uint)(*(int *)(param_1 + 0x220) << 8) / *puVar5;
        puVar5[0x16] = uVar8;
        puVar5[0x17] = uVar8;
        *(uint *)(param_1 + 0xa5c) = local_38;
        do {
          iVar4 = (**(code **)(param_1 + 0xcc))
                            (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
          if (iVar4 != 0) goto LAB_ram_02dfe7ee;
          if ((0 < local_50) && (local_3c < 1)) {
            uVar8 = *puVar11;
            uVar13 = puVar11[1];
            uVar19 = puVar11[2] & 0x7fffffff;
            uVar12 = 0;
            do {
              iVar4 = (**(code **)(param_1 + 0xcc))
                                (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
              if (((iVar4 != 0) ||
                  (uVar6 = uVar12 + uVar8,
                  (*(code *)puVar2[1])
                            (param_2,(code *)puVar2[1],uVar6 & 0xffffffdf,
                             ((int)uVar12 >> 0x1f) + uVar13 + (uint)(uVar6 < uVar12),0),
                  extraout_a1 < 0)) ||
                 (iVar4 = (*(code *)*puVar2)(param_2,iVar7 + uVar12,uVar19 + 0x20,(code *)*puVar2),
                 iVar4 < 0)) goto LAB_ram_02dfe7ee;
              if (iVar4 == 0) break;
              uVar12 = uVar12 + iVar4;
              uVar19 = uVar19 - uVar12;
            } while (0 < (int)uVar19);
            if (*(int *)(unaff_gp + -0x1defc) == 0x20) {
              FUN_ram_02e6869e("[%d] v: %d %x %8llx %6d %6d\n",local_38,local_50,puVar11,*puVar11,
                               puVar11[1],puVar11[2],puVar11[3]);
            }
            puVar15 = (uint *)(iVar7 + (uVar8 & 0x20));
            local_3c = puVar15[3] << 3;
            puVar14 = puVar15 + 8;
            local_50 = (int)(short)((short)local_50 + -1);
            if ((puVar15[4] & 0xffff3030) == 0x64643030) {
              puVar15[4] = puVar15[4] << 0x10 | 0x63000000;
            }
            if ((*puVar15 & 0xffff) != 0x7869) {
              FUN_ram_02e6869e("[V]unknown index Fcc: 0x%x\n");
              goto LAB_ram_02dfe7ee;
            }
          }
          puVar5 = puVar16;
          puVar18 = puVar14;
          if ((0 < local_48) && (local_40 < 1)) {
            uVar8 = *puVar9;
            uVar19 = 0;
            uVar13 = puVar9[1];
            uVar12 = puVar9[2] & 0x7fffffff;
            do {
              iVar4 = (**(code **)(param_1 + 0xcc))
                                (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
              if (((iVar4 != 0) ||
                  (uVar6 = uVar19 + uVar8,
                  (*(code *)puVar2[1])
                            (param_2,(code *)puVar2[1],uVar6 & 0xffffffdf,
                             ((int)uVar19 >> 0x1f) + uVar13 + (uint)(uVar6 < uVar19),0),
                  extraout_a1_00 < 0)) ||
                 (iVar4 = (*(code *)*puVar2)(param_2,iVar3 + uVar19,uVar12 + 0x20,(code *)*puVar2),
                 iVar4 < 0)) goto LAB_ram_02dfe7ee;
              if (iVar4 == 0) break;
              uVar19 = uVar19 + iVar4;
              uVar12 = uVar12 - uVar19;
            } while (0 < (int)uVar12);
            if (*(int *)(unaff_gp + -0x1defc) == 0x20) {
              FUN_ram_02e6869e("[%d] a: %d %x %8llx %6d %6d\n",local_38,local_48,puVar9,*puVar9,
                               puVar9[1],puVar9[2],puVar9[3]);
            }
            local_44 = (uint *)((uVar8 & 0x20) + iVar3);
            local_40 = local_44[3] << 3;
            local_48 = (int)(short)((short)local_48 + -1);
            puVar5 = local_44 + 8;
            if ((*local_44 & 0xffff) != 0x7869) {
              FUN_ram_02e6869e("[%d] [A]unknown index Fcc: 0x%x\n",local_38);
              goto LAB_ram_02dfe7ee;
            }
          }
          while ((puVar14 = puVar18, puVar16 = puVar5, 0 < local_3c && (0 < local_40))) {
            iVar4 = (**(code **)(param_1 + 0xcc))
                              (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
            if (iVar4 != 0) goto LAB_ram_02dfe7ee;
            iVar4 = *(int *)(param_1 + 0x20c);
            local_60 = *puVar14;
            puVar5 = *(uint **)(iVar4 + 0x68);
            *(undefined4 *)(iVar4 + 4) = 0x10;
            *(undefined4 *)(iVar4 + 0x60) = 0x10;
            *(uint **)(iVar4 + 100) = puVar5;
            uVar8 = puVar15[5] - 8;
            local_60 = local_60 + uVar8;
            local_64 = (uint)(local_60 < uVar8) + (puVar15[6] - 1) + (uint)(uVar8 < puVar15[5]);
            uVar8 = local_44[5] - 8;
            local_68 = uVar8 + *puVar16;
            local_6c = (uint)(local_68 < uVar8) + (local_44[6] - 1) + (uint)(uVar8 < local_44[5]);
            uVar13 = ~puVar14[1] >> 0x1f;
            uVar8 = ~puVar16[1] >> 0x1f;
            if (*(int *)(unaff_gp + -0x1defc) == 0x37) {
              FUN_ram_02e6869e("[%d] v/a (%d %d) (%d %d) (%x %x) *(%6llx %6llx) (%4x %4x)\n",
                               local_38,local_3c,local_40,uVar13,uVar8,puVar14,puVar16,local_60,
                               local_64,local_68,local_6c,puVar14[1],puVar16[1]);
            }
            local_54 = local_64 * 0x1000000 | uVar13 << 4;
            local_4c = local_6c * 0x1000000 | uVar8 << 4;
            if ((local_6c < local_64) || ((local_64 == local_6c && (local_68 < local_60)))) {
              local_40 = local_40 + -8;
              uVar8 = puVar16[1] & 0x7fffffff;
              puVar16[1] = uVar8;
              *puVar5 = local_44[4];
              puVar5[3] = uVar8;
              puVar5[1] = local_4c;
              puVar5[2] = local_68 + local_6c;
              if (*(int *)(unaff_gp + -0x1defc) == 0x36) {
                FUN_ram_02e6869e("\t[%d] A1(%8x) %6x %8x %8x %8llx %6x\n",local_38,local_4c,local_40
                                 ,puVar16 + 2,*puVar16,local_68,local_6c,uVar8);
              }
              puVar18 = puVar14;
              puVar5 = puVar16 + 2;
            }
            else {
              uVar8 = puVar14[1] & 0x7fffffff;
              local_3c = local_3c + -8;
              puVar14[1] = uVar8;
              puVar18 = puVar14 + 2;
              *puVar5 = puVar15[4];
              puVar5[3] = uVar8;
              puVar5[1] = local_54;
              puVar5[2] = local_60 + local_64;
              if (*(int *)(unaff_gp + -0x1defc) == 0x36) {
                FUN_ram_02e6869e("\t[%d] V1(%8x) %6x %8x %8x %8llx %6x\n",local_38,local_54,local_3c
                                 ,puVar18,*puVar14,local_60,local_64,uVar8);
              }
              puVar5 = puVar16;
            }
            FUN_ram_02dfcd92(param_1);
            local_80 = puVar16;
            local_70 = puVar14;
          }
          puVar5 = puVar14;
          puVar18 = puVar16;
          if (local_48 < 1) {
            while (puVar14 = puVar5, 0 < local_3c) {
              iVar4 = (**(code **)(param_1 + 0xcc))
                                (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
              if (iVar4 != 0) goto LAB_ram_02dfe7ee;
              iVar4 = *(int *)(param_1 + 0x20c);
              puVar5 = *(uint **)(iVar4 + 0x68);
              *(undefined4 *)(iVar4 + 4) = 0x10;
              *(undefined4 *)(iVar4 + 0x60) = 0x10;
              *(uint **)(iVar4 + 100) = puVar5;
              uVar8 = puVar15[5] - 8;
              local_60 = *puVar14 + uVar8;
              local_64 = (uint)(local_60 < uVar8) + (puVar15[6] - 1) + (uint)(uVar8 < puVar15[5]);
              uVar13 = ~puVar14[1] >> 0x1f;
              uVar8 = puVar14[1] & 0x7fffffff;
              puVar14[1] = uVar8;
              if (*(int *)(unaff_gp + -0x1defc) == 0x37) {
                FUN_ram_02e6869e("[%d] v/a (%d %d) (%d %d) (%x %x) *(%6llx %6llx) (%4x %4x)\n",
                                 local_38,local_3c,local_40,uVar13,local_4c,puVar14,puVar16,local_60
                                 ,local_64,local_68,local_6c,uVar8,local_80[1]);
              }
              local_54 = local_64 * 0x1000000 | uVar13 << 4;
              local_3c = local_3c + -8;
              *puVar5 = puVar15[4];
              puVar5[1] = local_54;
              puVar5[2] = local_60 + local_64;
              uVar8 = puVar14[1];
              iVar4 = *(int *)(unaff_gp + -0x1defc);
              puVar5[3] = uVar8;
              if (iVar4 == 0x36) {
                FUN_ram_02e6869e("\t[%d] V2(%8x) %6x %8x %8x %8llx %6x\n",local_38,local_54,local_3c
                                 ,puVar14 + 2,*puVar14,local_60,local_64,uVar8);
              }
              FUN_ram_02dfcd92(param_1);
              puVar5 = puVar14 + 2;
              local_70 = puVar14;
            }
            if (local_50 < 1) goto LAB_ram_02dfe5c8;
LAB_ram_02dfdedc:
            puVar11 = puVar11 + 4;
            if (0 < local_48) goto LAB_ram_02dfe828;
          }
          else {
            if (local_50 < 1) {
LAB_ram_02dfe5c8:
              while (puVar16 = puVar18, 0 < local_40) {
                iVar4 = (**(code **)(param_1 + 0xcc))
                                  (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
                if (iVar4 != 0) goto LAB_ram_02dfe7ee;
                iVar4 = *(int *)(param_1 + 0x20c);
                puVar5 = *(uint **)(iVar4 + 0x68);
                *(undefined4 *)(iVar4 + 4) = 0x10;
                *(undefined4 *)(iVar4 + 0x60) = 0x10;
                *(uint **)(iVar4 + 100) = puVar5;
                uVar8 = local_44[5] - 8;
                local_68 = uVar8 + *puVar16;
                local_6c = (uint)(local_68 < uVar8) +
                           (local_44[6] - 1) + (uint)(uVar8 < local_44[5]);
                uVar13 = ~puVar16[1] >> 0x1f;
                uVar8 = puVar16[1] & 0x7fffffff;
                puVar16[1] = uVar8;
                if (*(int *)(unaff_gp + -0x1defc) == 0x37) {
                  FUN_ram_02e6869e("[%d] v/a (%d %d) (%d %d) (%x %x) (%6x %6x) *(%6llx %6llx) (%4x %4x)\n"
                                   ,local_38,local_3c,local_40,local_54,uVar13,puVar14,puVar16,
                                   *local_70,*puVar16,local_60,local_64,local_68,local_6c,
                                   local_70[1],uVar8);
                }
                local_4c = local_6c * 0x1000000 | uVar13 << 4;
                local_40 = local_40 + -8;
                *puVar5 = local_44[4];
                puVar5[1] = local_4c;
                puVar5[2] = local_68 + local_6c;
                uVar8 = puVar16[1];
                iVar4 = *(int *)(unaff_gp + -0x1defc);
                puVar5[3] = uVar8;
                if (iVar4 == 0x36) {
                  FUN_ram_02e6869e("\t[%d] A2(%8x) %6x %8x %8x %8llx %6x\n",local_38,local_4c,
                                   local_40,puVar16 + 2,*puVar16,local_68,local_6c,uVar8);
                }
                FUN_ram_02dfcd92(param_1);
                puVar18 = puVar16 + 2;
                local_80 = puVar16;
              }
              if (local_48 < 1) goto LAB_ram_02dfdee6;
            }
            else {
              if (local_3c < 1) goto LAB_ram_02dfdedc;
LAB_ram_02dfe828:
              if (0 < local_40) goto LAB_ram_02dfdee6;
            }
            puVar9 = puVar9 + 4;
          }
LAB_ram_02dfdee6:
          local_34 = local_34 + 1;
          if (local_34 % 0xdb == 0) {
            if (local_74 + 1 < 0x5b) {
              local_74 = local_74 + 1;
            }
            FUN_ram_02dfcd3c(param_1,local_74);
          }
        } while ((0 < local_50) || (0 < local_48));
      }
      if (*(int *)(unaff_gp + -0x1defc) == 0x2c) {
        FUN_ram_02e6869e("video key count:%d\n",*(undefined4 *)(param_1 + 0x1c4));
        FUN_ram_02e6869e("[vkey] [afrm_cnt /vfrm_cnt] [a_offset] [a_acc_size]\n");
        iVar7 = *(int *)(param_1 + 0x5c);
        for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x1c4); uVar8 = uVar8 + 1 & 0xffff) {
          iVar3 = (**(code **)(param_1 + 0xcc))
                            (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
          if (iVar3 != 0) goto LAB_ram_02dfe7ee;
          puVar16 = (uint *)(*(int *)(param_1 + 0x1bc) + uVar8 * 4);
          iVar3 = *(int *)(param_1 + 0x1c0);
          for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x5c); uVar13 = uVar13 + 1 & 0xff) {
            puVar2 = (undefined4 *)(iVar3 + uVar8 * iVar7 * 0xc + uVar13 * 0xc);
            FUN_ram_02e6869e("[%d] V/A %x %x [%x %x offset:0x%8x, acc_size:0x%8x]  \n",uVar13,
                             puVar16,puVar2,*puVar16,puVar2[2],*puVar2,puVar2[1]);
            if (*puVar16 < (puVar2[2] & 0xffffff)) {
              FUN_ram_02e6869e("[%d] strange !%x %x\n",uVar13);
            }
          }
        }
      }
      if (*(int *)(param_1 + 0x1c4) != 0) {
        FUN_ram_02d1b5be(uVar17);
        FUN_ram_02d1b5be(uVar10);
        return 0;
      }
      FUN_ram_02e6869e("No video keyframe, construct index fail\n\n");
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xffffffef;
    }
LAB_ram_02dfe7ee:
    FUN_ram_02e6869e("free2: vIdx1:%x\n",uVar17);
    FUN_ram_02d1b5be(uVar17);
  }
  if (uVar10 != 0) {
    FUN_ram_02e6869e("free2: aIdx1:%x\n",uVar10);
    FUN_ram_02d1b5be(uVar10);
  }
  return 1;
}
