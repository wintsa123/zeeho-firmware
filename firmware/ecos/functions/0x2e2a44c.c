// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e3485c、FUN_ram_02e6869e、FUN_ram_02e274ac、FUN_ram_02ddc292，使用字符串 "[TCON]RGB888 piumux unset. "，并访问全局量 LAB_ram_02e2b2a2，按多分支选择处理路径。
// 名称：FUN_ram_02e2a44c
// 地址：0x2e2a44c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e2a44c(uint param_1,ushort *param_2,uint *param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  code *pcVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  bool bVar25;
  int unaff_gp;
  char local_94;
  byte local_93;
  undefined1 uStack_92;
  char local_91;
  short local_90;
  short local_8e;
  short local_8c;
  short local_8a;
  ushort local_88;
  ushort local_86;
  ushort local_84;
  ushort local_82;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_34;

  *param_3 = 0;
  if (param_1 == 8) {
    *param_3 = 8;
    FUN_ram_02d10b6c(param_2,0,8);
    local_60 = local_60 & 0xffffff00;
    local_5c = local_5c & 0xffffff00;
    local_58 = local_58 & 0xffffff00;
    if (param_2 == (ushort *)0x0) {
      return 2;
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
    (*pcVar20)(&local_60,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1fc);
    (*pcVar20)(&local_5c,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x120);
    (*pcVar20)(&local_58,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
    (*pcVar20)(&local_50,pcVar20);
    if ((byte)local_50 != '\x03') {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x148);
      (*pcVar20)(param_2,(byte *)((int)param_2 + 1),pcVar20);
    }
    iVar21 = *(int *)(unaff_gp + 0x7c0);
    puVar3 = param_2 + 1;
    if ((local_60 & 0xff) == 5) {
      (**(code **)(iVar21 + 0x50))(puVar3,*(code **)(iVar21 + 0x50));
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x58);
    }
    else {
      if ((local_60 & 0xff) != 6) {
        (**(code **)(iVar21 + 0x60))(puVar3,*(code **)(iVar21 + 0x60));
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x68);
        (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb70);
        (*pcVar20)(param_2 + 2,pcVar20);
        bVar1 = FUN_ram_02e3485c(10);
        *(byte *)((int)param_2 + 5) = bVar1;
        if ((local_58 & 0xef) != 1) {
          bVar1 = FUN_ram_02e3485c(9);
          *(byte *)(param_2 + 3) = bVar1;
        }
        if ((byte)local_5c == '\x01') {
          pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x14);
          (*pcVar20)(&local_54,pcVar20);
          if ((local_54 & 0xff) == 1) {
            uVar4 = 0xb;
          }
          else {
            if ((local_54 & 0xff) != 2) {
              pcVar6 = "[TCON]RGB888 piumux unset.\n";
              goto LAB_ram_02e2b2a2;
            }
            uVar4 = 0x21;
          }
          bVar1 = FUN_ram_02e3485c(uVar4);
          *(byte *)((int)param_2 + 7) = bVar1;
          iVar21 = FUN_ram_02e3485c(0xb);
          iVar5 = FUN_ram_02e3485c(0xc);
          if (iVar21 == iVar5) {
            iVar21 = FUN_ram_02e3485c(0xb);
            iVar5 = FUN_ram_02e3485c(0xd);
            if (iVar21 == iVar5) {
              iVar21 = FUN_ram_02e3485c(0xb);
              iVar5 = FUN_ram_02e3485c(0xe);
              if (iVar21 == iVar5) {
                iVar21 = FUN_ram_02e3485c(0xb);
                iVar5 = FUN_ram_02e3485c(0xf);
                if (iVar21 == iVar5) {
                  iVar21 = FUN_ram_02e3485c(0xb);
                  iVar5 = FUN_ram_02e3485c(0x10);
                  if (iVar21 == iVar5) {
                    return 0;
                  }
                }
              }
            }
          }
          pcVar6 = "[TCON]Check TTL Grp6 value Error, not using Tool/Config.\n";
LAB_ram_02e2b2a2:
          FUN_ram_02e6869e(pcVar6);
          return 0;
        }
        goto LAB_ram_02e2b2aa;
      }
      (**(code **)(iVar21 + 0xae0))(puVar3,*(code **)(iVar21 + 0xae0));
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xaf0);
    }
    (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
    *(byte *)(param_2 + 2) = 0xff;
    *(byte *)((int)param_2 + 5) = 0xff;
    *(byte *)(param_2 + 3) = 0xff;
LAB_ram_02e2b2aa:
    *(byte *)((int)param_2 + 7) = 0xff;
    return 0;
  }
  if (8 < param_1) {
    if (param_1 == 0x15) {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xdc);
      goto LAB_ram_02e2b51c;
    }
    if (param_1 < 0x16) {
      if (param_1 == 0x12) {
        *param_3 = 0x460;
        FUN_ram_02d10b6c(param_2,0);
        if (param_2 == (ushort *)0x0) {
          return 2;
        }
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
        (*pcVar20)(&local_50,pcVar20);
        if ((byte)local_50 != '\x06') {
          return 0;
        }
        if ((byte)*param_2 == 0) {
          return 0;
        }
        FUN_ram_02e274ac(param_2);
        return 0;
      }
      if (param_1 == 0x13) {
        *param_3 = 0x34;
        FUN_ram_02d10b6c(param_2,0);
        if (param_2 == (ushort *)0x0) {
          return 2;
        }
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5dc);
        (*pcVar20)(param_2,pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5f4);
        (*pcVar20)(param_2 + 2,(byte *)((int)param_2 + 5),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5fc);
        (*pcVar20)(param_2 + 3,(byte *)((int)param_2 + 7),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x604);
        (*pcVar20)(param_2 + 4,(byte *)((int)param_2 + 9),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5e4);
        (*pcVar20)((byte *)((int)param_2 + 1),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x62c);
        (*pcVar20)(param_2 + 10,(byte *)((int)param_2 + 0x15),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x634);
        (*pcVar20)(param_2 + 0xb,(byte *)((int)param_2 + 0x17),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x63c);
        (*pcVar20)(param_2 + 0xc,(byte *)((int)param_2 + 0x19),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5ec);
        (*pcVar20)(param_2 + 1,pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x664);
        (*pcVar20)(param_2 + 0x12,(byte *)((int)param_2 + 0x25),pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x66c);
        (*pcVar20)(param_2 + 0x13,(byte *)((int)param_2 + 0x27),pcVar20);
        param_3 = (uint *)((int)param_2 + 0x29);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x674);
        param_2 = param_2 + 0x14;
        goto LAB_ram_02e2b51c;
      }
      if (param_1 != 0x10) {
        return 1;
      }
      *param_3 = 0x19;
      FUN_ram_02d10b6c(param_2,0);
      if (param_2 == (ushort *)0x0) {
        return 2;
      }
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4a4);
      (*pcVar20)(param_2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4bc);
      (*pcVar20)((byte *)((int)param_2 + 1),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4b4);
      (*pcVar20)(param_2 + 1,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4ac);
      (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4d4);
      (*pcVar20)(param_2 + 2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4cc);
      (*pcVar20)((byte *)((int)param_2 + 5),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4c4);
      (*pcVar20)(param_2 + 3,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4ec);
      (*pcVar20)((byte *)((int)param_2 + 7),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4e4);
      (*pcVar20)(param_2 + 4,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4dc);
      (*pcVar20)((byte *)((int)param_2 + 9),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x504);
      (*pcVar20)(param_2 + 5,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4fc);
      (*pcVar20)((byte *)((int)param_2 + 0xb),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x4f4);
      (*pcVar20)(param_2 + 6,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x51c);
      (*pcVar20)((byte *)((int)param_2 + 0xd),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x514);
      (*pcVar20)(param_2 + 7,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x50c);
      (*pcVar20)((byte *)((int)param_2 + 0xf),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x534);
      (*pcVar20)(param_2 + 8,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x52c);
      (*pcVar20)((byte *)((int)param_2 + 0x11),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x524);
      (*pcVar20)(param_2 + 9,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x54c);
      (*pcVar20)((byte *)((int)param_2 + 0x13),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x544);
      (*pcVar20)(param_2 + 10,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x53c);
      (*pcVar20)((byte *)((int)param_2 + 0x15),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x564);
      (*pcVar20)(param_2 + 0xb,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x55c);
      (*pcVar20)((byte *)((int)param_2 + 0x17),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x554);
      param_2 = param_2 + 0xc;
      goto LAB_ram_02e2b40c;
    }
    if (param_1 == 0x40) {
      *param_3 = 0x20;
      FUN_ram_02d10b6c(param_2,0);
      if (param_2 == (ushort *)0x0) {
        return 2;
      }
      puVar3 = param_2;
      iVar21 = 0;
      do {
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a4);
        iVar5 = iVar21 + 1;
        (*pcVar20)(iVar21,puVar3,puVar3 + 1,pcVar20);
        puVar3 = puVar3 + 2;
        iVar21 = iVar5;
      } while (iVar5 != 4);
      pbVar24 = (byte *)((int)param_2 + 0x13);
      iVar21 = 0;
      do {
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5ac);
        (*pcVar20)(iVar21,pbVar24,&local_50,pcVar20);
        pbVar22 = pbVar24 + -3;
        pbVar24[-1] = (byte)local_50;
        pbVar23 = pbVar24 + -2;
        pbVar24 = pbVar24 + 4;
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x594);
        iVar5 = iVar21 + 1;
        (*pcVar20)(iVar21,pbVar22,pbVar23,pcVar20);
        iVar21 = iVar5;
      } while (iVar5 != 4);
      return 0;
    }
    if (0x40 < param_1) {
      if (param_1 == 0x41) {
        *param_3 = 2;
        FUN_ram_02d10b6c(param_2,0,2);
        if (param_2 == (ushort *)0x0) {
          return 2;
        }
        FUN_ram_02ddc292(param_4,&local_5c,&local_58,&local_54,&local_50);
        bVar1 = *(byte *)((int)param_2 + 1);
        *(byte *)param_2 = (byte)param_4;
        *(byte *)((int)param_2 + 1) = bVar1 & 0xef;
        if (local_5c == 0) {
          bVar1 = bVar1 & 0xe0;
        }
        else {
          bVar1 = bVar1 & 0xe0;
          if (local_54 != 0) {
            *(byte *)((int)param_2 + 1) = bVar1 | 1;
            if (local_50 == 0) {
              return 0;
            }
            *(byte *)((int)param_2 + 1) = bVar1 | 0x11;
            return 0;
          }
          bVar1 = bVar1 | 2;
        }
        *(byte *)((int)param_2 + 1) = bVar1;
        return 0;
      }
      if (param_1 == 0xff) {
        local_50 = 0;
        uVar2 = FUN_ram_02e2a44c(0,param_2,&local_50,0);
        uVar7 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar7;
        uVar7 = FUN_ram_02e2a44c(1,(byte *)(uVar7 + (int)param_2),&local_50,0);
        uVar8 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar8;
        uVar8 = FUN_ram_02e2a44c(2,(byte *)(uVar8 + (int)param_2),&local_50,0);
        uVar9 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar9;
        uVar9 = FUN_ram_02e2a44c(3,(byte *)(uVar9 + (int)param_2),&local_50,0);
        uVar10 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar10;
        uVar10 = FUN_ram_02e2a44c(4,(byte *)(uVar10 + (int)param_2),&local_50,0);
        uVar11 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar11;
        uVar11 = FUN_ram_02e2a44c(5,(byte *)(uVar11 + (int)param_2),&local_50,0);
        uVar12 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar12;
        uVar12 = FUN_ram_02e2a44c(6,(byte *)(uVar12 + (int)param_2),&local_50,0);
        uVar13 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar13;
        uVar13 = FUN_ram_02e2a44c(7,(byte *)(uVar13 + (int)param_2),&local_50,0);
        uVar14 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar14;
        uVar14 = FUN_ram_02e2a44c(8,(byte *)(uVar14 + (int)param_2),&local_50,0);
        uVar15 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar15;
        uVar15 = FUN_ram_02e2a44c(0x10,(byte *)(uVar15 + (int)param_2),&local_50,0);
        uVar16 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar16;
        uVar16 = FUN_ram_02e2a44c(0x20,(byte *)(uVar16 + (int)param_2),&local_50,0);
        uVar17 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar17;
        uVar17 = FUN_ram_02e2a44c(0x40,(byte *)(uVar17 + (int)param_2),&local_50,0);
        uVar18 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar18;
        uVar18 = FUN_ram_02e2a44c(0x12,(byte *)(uVar18 + (int)param_2),&local_50,0);
        uVar19 = local_50 + 3 + *param_3 & 0xfffffffc;
        *param_3 = uVar19;
        uVar19 = FUN_ram_02e2a44c(0x13,(byte *)(uVar19 + (int)param_2),&local_50,0);
        *param_3 = local_50 + 3 + *param_3 & 0xfffffffc;
        return uVar19 | uVar2 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 | uVar13 | uVar14 |
                        uVar15 | uVar16 | uVar17 | uVar18;
      }
      return 1;
    }
    if (param_1 != 0x20) {
      return 1;
    }
    *param_3 = 0x20;
    FUN_ram_02d10b6c(param_2,0,0x20);
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    if (param_2 == (ushort *)0x0) {
      return 2;
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
    (*pcVar20)(&local_94,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x108);
    (*pcVar20)(param_2 + 0xc,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
    (*pcVar20)(&local_91,pcVar20);
    if (local_94 == '\x06') {
      if (local_91 != '\x03') {
LAB_ram_02e2b5ae:
        (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x128))
                  ((byte)param_2[0xc],&uStack_92,&local_68,&local_64,&local_60,&local_5c);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xe0);
        (*pcVar20)(param_2 + 8,&local_80,&local_7c,&local_78,&local_74,pcVar20);
      }
    }
    else if (local_91 == '\0') goto LAB_ram_02e2b5ae;
    if (local_94 == '\x06') {
      if (local_91 == '\x02') goto LAB_ram_02e2b638;
    }
    else if (local_91 != '\x01') goto LAB_ram_02e2b638;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b0);
    (*pcVar20)((byte)param_2[0xc],&uStack_92,&local_93,&local_58,&local_54,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xe4);
    (*pcVar20)(param_2 + 10,&local_70,&local_6c,pcVar20);
LAB_ram_02e2b638:
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xf0);
    if ((byte)param_2[0xc] == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    (*pcVar20)(uVar4,param_2,param_2 + 4,param_2 + 1,param_2 + 5,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x100);
    (*pcVar20)(param_2 + 6,param_2 + 7,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x17c);
    if ((byte)param_2[0xc] == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    (*pcVar20)(uVar4,param_2 + 7,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x120);
    (*pcVar20)((byte *)((int)param_2 + 0x19),pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x158);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)(param_2 + 0xd) = (byte)param_2[0xd] & 0xfe | local_93 & 1;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x160);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)(param_2 + 0xd) = (byte)param_2[0xd] & 0xfd | (local_93 & 1) << 1;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x168);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)(param_2 + 0xd) = (byte)param_2[0xd] & 0xfb | (local_93 & 1) << 2;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x170);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)(param_2 + 0xd) = (byte)param_2[0xd] & 0xf7 | (local_93 & 1) << 3;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 400);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)(param_2 + 0xd) = (byte)param_2[0xd] & 0xcf | (local_93 & 3) << 4;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x198);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)(param_2 + 0xd) = (byte)param_2[0xd] & 0x3f | local_93 << 6;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c4);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)((int)param_2 + 0x1b) = *(byte *)((int)param_2 + 0x1b) & 0xfe | local_93 & 1;
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
    (*pcVar20)(&local_93,pcVar20);
    *(byte *)((int)param_2 + 0x1b) = *(byte *)((int)param_2 + 0x1b) & 0xf9 | (local_93 & 3) << 1;
    (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x8ec))
              (&local_90,&local_8e,&local_8c,&local_8a,&local_88,&local_86,&local_84,&local_82);
    if ((((local_80 == (local_68 & 0xffff)) && (local_7c == (local_64 & 0xffff))) &&
        (local_78 == (local_60 & 0xffff))) &&
       ((local_74 == (local_5c & 0xffff) && (local_70 == local_58)))) {
      bVar25 = local_6c == local_54;
    }
    else {
      bVar25 = false;
    }
    *(byte *)(param_2 + 0xe) =
         (byte)param_2[0xe] & 0xf8 | bVar25 | (local_8e == local_90) << 1 |
         (local_8a == local_8c) << 2;
    bVar25 = false;
    if ((short)(local_8c - local_90) == (short)(local_8a - local_8e)) {
      bVar25 = param_2[5] == (ushort)(local_8c - local_90);
    }
    *(byte *)(param_2 + 0xe) = (byte)param_2[0xe] & 0xf7 | bVar25 << 3;
    bVar25 = false;
    if (local_82 == local_84) {
      bVar25 = param_2[4] == local_82;
    }
    *(byte *)(param_2 + 0xe) =
         (byte)param_2[0xe] & 0x8f | bVar25 << 4 | ((uint)param_2[1] == local_88 + 1) << 5 |
         ((uint)*param_2 == local_86 + 1) << 6;
    FUN_ram_02e3a8cc(&local_50);
    bVar25 = false;
    if (local_50 != 0) {
      if (local_4c == 0) {
        bVar25 = local_34 != 0;
      }
      else {
        bVar25 = false;
      }
    }
    *(byte *)(param_2 + 0xe) = (byte)param_2[0xe] & 0x7f | bVar25 << 7;
    return 0;
  }
  if (param_1 == 3) {
    *param_3 = 0x20;
    FUN_ram_02d10b6c(param_2,0);
    local_50 = local_50 & 0xffffff00;
    if (param_2 == (ushort *)0x0) {
      return 2;
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
    (*pcVar20)(&local_50,pcVar20);
    switch(local_50 & 0xff) {
    case 0:
    case 5:
    case 6:
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x344);
      (*pcVar20)(param_2,param_2 + 1,pcVar20);
switchD_ram_02e2aa0e_caseD_3:
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x33c);
      (*pcVar20)(param_2 + 2,param_2 + 3,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x30c);
      (*pcVar20)(param_2 + 6,param_2 + 7,pcVar20);
      param_3 = (uint *)(param_2 + 5);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x314);
      param_2 = param_2 + 4;
      break;
    default:
      return 0;
    case 3:
      goto switchD_ram_02e2aa0e_caseD_3;
    }
LAB_ram_02e2b51c:
    (*pcVar20)(param_2,param_3,pcVar20);
    return 0;
  }
  if (param_1 < 4) {
    if (param_1 == 1) {
      *param_3 = 0x10;
      FUN_ram_02d10b6c(param_2,0);
      if (param_2 == (ushort *)0x0) {
        return 2;
      }
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xec);
      (*pcVar20)(param_2,param_2 + 4,param_2 + 1,param_2 + 5,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xf8);
      (*pcVar20)(param_2 + 2,param_2 + 3,pcVar20);
      param_3 = (uint *)(param_2 + 7);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x100);
      param_2 = param_2 + 6;
      goto LAB_ram_02e2b51c;
    }
    if (param_1 < 2) {
      *param_3 = 0xc;
      FUN_ram_02d10b6c(param_2,0);
      if (param_2 == (ushort *)0x0) {
        return 2;
      }
      uVar4 = FUN_ram_02d1c35c();
      *(undefined4 *)param_2 = uVar4;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
      (*pcVar20)(param_2 + 2,param_2 + 2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x120);
      (*pcVar20)((byte *)((int)param_2 + 5),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3e0);
      (*pcVar20)(param_2 + 3,pcVar20);
      if ((byte)param_2[2] == 6) {
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa2c);
        (*pcVar20)((byte *)((int)param_2 + 7),pcVar20);
      }
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x158);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xfe | (byte)local_50 & 1;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x160);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xfd | ((byte)local_50 & 1) << 1;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x168);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xfb | ((byte)local_50 & 1) << 2;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x170);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xf7 | ((byte)local_50 & 1) << 3;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 400);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)(param_2 + 4) = (byte)param_2[4] & 0xcf | ((byte)local_50 & 3) << 4;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x198);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)(param_2 + 4) = (byte)param_2[4] & 0x3f | (byte)local_50 << 6;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1c4);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) & 0xfe | (byte)local_50 & 1;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
      (*pcVar20)(&local_50,pcVar20);
      *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) & 0xf9 | ((byte)local_50 & 3) << 1;
      return 0;
    }
    *param_3 = 0x10;
    FUN_ram_02d10b6c(param_2,0);
    local_58 = local_58 & 0xffffff00;
    local_54 = local_54 & 0xffffff00;
    local_50 = local_50 & 0xffffff00;
    if (param_2 == (ushort *)0x0) {
      return 2;
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
    (*pcVar20)(&local_50,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x140);
    (*pcVar20)(param_2,param_2 + 1,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1fc);
    (*pcVar20)(param_2 + 2,pcVar20);
    if ((byte)param_2[2] == 1) {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x214);
      (*pcVar20)((byte *)((int)param_2 + 5),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x20c);
      (*pcVar20)(param_2 + 3,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x204);
      (*pcVar20)((byte *)((int)param_2 + 7),pcVar20);
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x264);
    (*pcVar20)((byte *)((int)param_2 + 9),pcVar20);
    if (*(byte *)((int)param_2 + 9) == 0) {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x42c);
      (*pcVar20)((byte *)((int)param_2 + 9),pcVar20);
      if (*(byte *)((int)param_2 + 9) != 0) {
        *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) + 2;
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x3fc);
        (*pcVar20)(&local_58,pcVar20);
        *(byte *)(param_2 + 4) = ((byte)local_58 & 3) << 4;
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x404);
        (*pcVar20)(&local_58,pcVar20);
        *(byte *)(param_2 + 4) = (byte)param_2[4] | ((byte)local_58 & 1) << 2;
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x40c);
        (*pcVar20)(&local_58,pcVar20);
        *(byte *)(param_2 + 4) = (byte)param_2[4] | ((byte)local_58 & 1) << 1;
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x414);
        (*pcVar20)(&local_58,pcVar20);
        *(byte *)(param_2 + 4) = (byte)local_58 & 1 | (byte)param_2[4];
      }
    }
    if ((byte)local_50 == '\x03') {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x35c);
      (*pcVar20)(&local_58,&local_54,pcVar20);
      *(byte *)(param_2 + 5) = (byte)local_54 & 0xf | (byte)local_58 << 4;
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x364);
      param_2 = (ushort *)((int)param_2 + 0xb);
    }
    else {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x21c);
      param_2 = param_2 + 5;
    }
    goto LAB_ram_02e2b40c;
  }
  if (param_1 == 5) {
    *param_3 = 0x20;
    FUN_ram_02d10b6c(param_2,0);
    local_50 = local_50 & 0xffffff00;
    if (param_2 == (ushort *)0x0) {
      return 2;
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
    (*pcVar20)(&local_50,pcVar20);
    if ((local_50 & 0xff) == 5) {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x138);
      (*pcVar20)(param_2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6f0);
      (*pcVar20)(param_2 + 1,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6f8);
      (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x700);
      (*pcVar20)(param_2 + 2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x708);
      (*pcVar20)((byte *)((int)param_2 + 5),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x710);
      (*pcVar20)(param_2 + 3,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x718);
      (*pcVar20)((byte *)((int)param_2 + 7),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x720);
      (*pcVar20)(param_2 + 4,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x728);
      (*pcVar20)((byte *)((int)param_2 + 9),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x730);
      (*pcVar20)(param_2 + 5,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x738);
      (*pcVar20)((byte *)((int)param_2 + 0xb),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x740);
      (*pcVar20)(param_2 + 6,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x748);
      (*pcVar20)((byte *)((int)param_2 + 0xd),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x750);
      (*pcVar20)(param_2 + 7,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x758);
      (*pcVar20)((byte *)((int)param_2 + 0xf),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x760);
      (*pcVar20)(param_2 + 8,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x768);
      (*pcVar20)((byte *)((int)param_2 + 0x11),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x770);
      (*pcVar20)(param_2 + 9,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x778);
      (*pcVar20)((byte *)((int)param_2 + 0x13),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x780);
      (*pcVar20)(param_2 + 10,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x788);
      (*pcVar20)((byte *)((int)param_2 + 0x15),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x790);
      (*pcVar20)(param_2 + 0xb,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x798);
      (*pcVar20)((byte *)((int)param_2 + 0x17),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7a0);
      (*pcVar20)(param_2 + 0xc,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7a8);
      (*pcVar20)((byte *)((int)param_2 + 0x19),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7b0);
      (*pcVar20)(param_2 + 0xd,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7b8);
      (*pcVar20)((byte *)((int)param_2 + 0x1b),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7c0);
      (*pcVar20)(param_2 + 0xe,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7c8);
      (*pcVar20)((byte *)((int)param_2 + 0x1d),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 2000);
      (*pcVar20)(param_2 + 0xf,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7d8);
      param_2 = (ushort *)((int)param_2 + 0x1f);
    }
    else {
      if ((local_50 & 0xff) != 6) {
        return 0;
      }
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1d4);
      (*pcVar20)(param_2,param_2 + 1,param_2 + 2,param_2 + 3,param_2 + 4,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1dc);
      (*pcVar20)(param_2 + 5,param_2 + 6,param_2 + 7,param_2 + 8,param_2 + 9,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9a4);
      param_2 = param_2 + 10;
    }
    goto LAB_ram_02e2b40c;
  }
  if (4 < param_1) {
    if (param_1 != 6) {
      if (param_1 != 7) {
        return 1;
      }
      *param_3 = 0x4c;
      FUN_ram_02d10b6c(param_2,0);
      if (param_2 == (ushort *)0x0) {
        return 2;
      }
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
      (*pcVar20)(&local_54,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
      (*pcVar20)(&local_50,pcVar20);
      if ((byte)local_50 != '\x03') {
        (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x128))
                  (0,&local_5c,param_2 + 2,param_2 + 4,param_2 + 6,param_2 + 8);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x130);
        (*pcVar20)(0,&local_58,(byte *)((int)param_2 + 1),param_2 + 1,(byte *)((int)param_2 + 3),
                   pcVar20);
        *(byte *)param_2 = (byte)local_5c & 0xf | (byte)local_58 << 4;
        if (*(int *)(param_2 + 4) != 0) {
          pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x174);
          uVar4 = (*pcVar20)(*(undefined4 *)(param_2 + 2),*(int *)(param_2 + 4),
                             *(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),pcVar20);
          *(undefined4 *)(param_2 + 2) = uVar4;
        }
        (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x128))
                  (1,&local_5c,param_2 + 0xc,param_2 + 0xe,param_2 + 0x10,param_2 + 0x12);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x130);
        (*pcVar20)(1,&local_58,(byte *)((int)param_2 + 0x15),param_2 + 0xb,
                   (byte *)((int)param_2 + 0x17),pcVar20);
        *(byte *)(param_2 + 10) = (byte)local_5c & 0xf | (byte)local_58 << 4;
        if (*(int *)(param_2 + 0xe) != 0) {
          pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x174);
          uVar4 = (*pcVar20)(*(undefined4 *)(param_2 + 0xc),*(int *)(param_2 + 0xe),
                             *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x12),pcVar20
                            );
          *(undefined4 *)(param_2 + 0xc) = uVar4;
        }
      }
      if ((byte)local_50 != '\x02') {
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b0);
        (*pcVar20)(0,param_2 + 0x14,(byte *)((int)param_2 + 0x29),param_2 + 0x16,param_2 + 0x18,
                   pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x178);
        iVar21 = (*pcVar20)(*(undefined4 *)(param_2 + 0x16),*(undefined4 *)(param_2 + 0x18),pcVar20)
        ;
        *(int *)(param_2 + 0x16) = iVar21;
        *(int *)(param_2 + 0x18) = iVar21 + 1000000;
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b0);
        (*pcVar20)(1,param_2 + 0x1a,(byte *)((int)param_2 + 0x35),param_2 + 0x1c,param_2 + 0x1e,
                   pcVar20);
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x178);
        iVar21 = (*pcVar20)(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x1e),pcVar20)
        ;
        *(int *)(param_2 + 0x1c) = iVar21;
        *(int *)(param_2 + 0x1e) = iVar21 + 1000000;
      }
      if ((byte)local_54 == '\x06') {
        pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1bc);
        (*pcVar20)(&local_5c,param_2 + 0x22,param_2 + 0x24,pcVar20);
        *(byte *)(param_2 + 0x20) = (byte)local_5c;
        return 0;
      }
      return 0;
    }
    *param_3 = 6;
    FUN_ram_02d10b6c(param_2,0,6);
    if (param_2 == (ushort *)0x0) {
      return 2;
    }
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
    (*pcVar20)(&local_50,pcVar20);
    if ((local_50 & 0xff) == 5) {
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x850);
      (*pcVar20)(param_2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x858);
      (*pcVar20)((byte *)((int)param_2 + 1),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x860);
      (*pcVar20)(param_2 + 1,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x868);
      (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x870);
      (*pcVar20)(param_2 + 2,pcVar20);
      if (((((byte)*param_2 != 0) || (*(byte *)((int)param_2 + 1) != 1)) || ((byte)param_2[1] != 2))
         || ((*(byte *)((int)param_2 + 3) != 3 || ((byte)param_2[2] != 4)))) {
LAB_ram_02e2adbe:
        bVar1 = 1;
        goto LAB_ram_02e2addc;
      }
    }
    else {
      if ((local_50 & 0xff) != 6) {
        return 0;
      }
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa74);
      (*pcVar20)(param_2,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa7c);
      (*pcVar20)((byte *)((int)param_2 + 1),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa84);
      (*pcVar20)(param_2 + 1,pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa8c);
      (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
      pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa94);
      (*pcVar20)(param_2 + 2,pcVar20);
      if ((((byte)*param_2 != 0) || (*(byte *)((int)param_2 + 1) != 1)) ||
         (((byte)param_2[1] != 2 || (*(byte *)((int)param_2 + 3) != 3)))) goto LAB_ram_02e2adbe;
    }
    bVar1 = 0;
LAB_ram_02e2addc:
    *(byte *)((int)param_2 + 5) = bVar1;
    return 0;
  }
  *param_3 = 5;
  FUN_ram_02d10b6c(param_2,0);
  local_50 = local_50 & 0xffffff00;
  if (param_2 == (ushort *)0x0) {
    return 2;
  }
  pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar20)(&local_50,pcVar20);
  switch(local_50 & 0xff) {
  case 0:
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a4);
    (*pcVar20)(param_2,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2dc);
    puVar3 = (ushort *)((int)param_2 + 3);
    goto LAB_ram_02e2aad0;
  default:
    goto switchD_ram_02e2aa0e_caseD_1;
  case 3:
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2a4);
    puVar3 = param_2;
LAB_ram_02e2aad0:
    (*pcVar20)(puVar3,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c4);
    (*pcVar20)((byte *)((int)param_2 + 1),pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2cc);
    param_2 = param_2 + 1;
    break;
  case 5:
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x2c);
    (*pcVar20)(param_2,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7e8);
    (*pcVar20)((byte *)((int)param_2 + 3),pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x800);
    (*pcVar20)((byte *)((int)param_2 + 1),pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7f8);
    (*pcVar20)(param_2 + 1,pcVar20);
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x810);
    param_2 = param_2 + 2;
    break;
  case 6:
    pcVar20 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb38);
  }
LAB_ram_02e2b40c:
  (*pcVar20)(param_2,pcVar20);
switchD_ram_02e2aa0e_caseD_1:
  return 0;
}
