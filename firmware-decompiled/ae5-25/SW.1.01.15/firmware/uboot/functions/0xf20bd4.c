// 功能：处理 ispsp 命令，按 Sunplus 升级子命令选择介质、区域查找和更新分支并记录处理结果。
// 名称：FUN_00f20bd4
// 地址：0xf20bd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f20bd4(uint cmd,uint flag,uint argc,uint argv)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  char *pcVar19;
  char *pcVar20;
  undefined4 uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int local_670;
  undefined1 auStack_660 [32];
  undefined1 auStack_640 [32];
  undefined1 auStack_620 [256];
  undefined1 auStack_520 [256];
  undefined1 auStack_420 [1024];

  pcVar20 = DAT_00f21b94;
  uVar29 = CONCAT44(flag,cmd);
  if ((int)argc < 2) {
    return -1;
  }
  iVar27 = 6;
  uVar21 = 0x100000;
  do {
    _DAT_9c000400 = _DAT_9c000400 | 1;
    FUN_00f056d4((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
    iVar7 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21b98);
    if (iVar7 == 0) {
      FUN_00f58d88(auStack_620,DAT_00f21b9c);
      FUN_00f0a0c4(auStack_620,0);
      bVar1 = false;
    }
    else {
      iVar7 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21ba0);
      if (iVar7 != 0) {
        iVar27 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21bac);
        piVar3 = DAT_00f21bb0;
        if (iVar27 == 0) {
          if (*DAT_00f21bb0 == 0) {
            FUN_00f0a0c4(DAT_00f21bb4,0);
            iVar27 = FUN_00f196d0(DAT_00f21bb8,0);
            *piVar3 = iVar27;
            uVar21 = DAT_00f21bc0;
            if (iVar27 == 0) {
LAB_00f20e58:
              FUN_00f19ce4(DAT_00f21bbc,uVar21);
              return -1;
            }
          }
          piVar2 = DAT_00f21bb0;
          if (*(int *)(DAT_00f21bc8 + 0x10) == *piVar3) {
            uVar15 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
            if ((uVar15 & *piVar2 - 1U) == 0) {
              uVar29 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
              uVar21 = (undefined4)((ulonglong)uVar29 >> 0x20);
              if (((uint)uVar29 & *piVar2 - 1U) == 0) {
                iVar27 = 0;
                uVar24 = 0;
                while (iVar7 = iVar27 + uVar15, uVar24 < (uint)uVar29) {
                  uVar28 = FUN_00f37924(DAT_00f21bc8,uVar21,iVar7,0);
                  uVar21 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  if ((int)uVar28 == 0) {
                    uVar24 = uVar24 + *piVar3;
                  }
                  else {
                    FUN_00f19ce4(DAT_00f21bd8,iVar7);
                    uVar21 = extraout_r1;
                  }
                  iVar27 = iVar27 + *piVar3;
                }
                FUN_00f1927c(DAT_00f21bdc,uVar15);
                FUN_00f1927c(DAT_00f21be0,iVar27);
                FUN_00f1927c(DAT_00f21be4,iVar7);
                FUN_00f0a0c4(DAT_00f21be8,0);
                FUN_00f0a0c4(DAT_00f21bec,0);
                FUN_00f0a0c4(DAT_00f21bf0,0);
                return 0;
              }
              uVar21 = DAT_00f21bd4;
            }
            else {
              uVar21 = DAT_00f21bd0;
            }
            FUN_00f19ce4(uVar21,DAT_00f21bc0);
            return -1;
          }
LAB_00f20d08:
          FUN_00f19ce4(DAT_00f21bcc,DAT_00f21bc4);
          return -1;
        }
        iVar27 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21bf4);
        puVar4 = DAT_00f21bf8;
        if (iVar27 == 0) {
          if (*DAT_00f21bf8 == 0) {
            FUN_00f0a0c4(DAT_00f21bb4,0);
            uVar15 = FUN_00f196d0(DAT_00f21bb8,0);
            *puVar4 = uVar15;
            if (uVar15 == 0) {
              uVar21 = DAT_00f21bfc;
              goto LAB_00f20e58;
            }
          }
          iVar27 = DAT_00f21bc8;
          if (*(uint *)(DAT_00f21bc8 + 0x10) == *puVar4) {
            uVar15 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
            if (uVar15 < *DAT_00f21bf8) {
              FUN_00f19ce4(DAT_00f21c00,uVar15);
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            if ((int)argc < 4) {
              return 0;
            }
            uVar15 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
            if (*(int *)(iVar27 + 0xc) != 0 || uVar15 <= *(uint *)(iVar27 + 8)) {
              return 0;
            }
            FUN_00f19ce4(DAT_00f21c04,uVar15);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          goto LAB_00f20d08;
        }
        uVar29 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21c08);
        piVar2 = DAT_00f21c14;
        piVar3 = DAT_00f21c0c;
        if ((int)uVar29 == 0) {
          if (*DAT_00f21c0c != 0) {
            iVar27 = 0x1000000;
            FUN_00f19ce4(DAT_00f21c10,(int)((ulonglong)uVar29 >> 0x20));
            FUN_00f0a0c4(DAT_00f21c18,0);
            FUN_00f57fa0(0x1000000,0,0x1158);
            piVar26 = *(int **)*piVar3;
            do {
              if (piVar26 == (int *)*piVar3) {
                iVar27 = 0;
                FUN_00f0a0c4(DAT_00f21c24,0);
                for (pcVar20 = &DAT_01000000; *pcVar20 != '\0'; pcVar20 = pcVar20 + 0x28) {
                  *(int *)(pcVar20 + 0x24) = iVar27;
                  iVar27 = iVar27 + *(int *)(pcVar20 + 0x20);
                  iVar7 = FUN_00f57e40(DAT_00f21c28,pcVar20);
                  if (iVar7 == 0) {
                    FUN_00f58d88(auStack_420,DAT_00f21c2c,pcVar20);
                  }
                  else {
                    FUN_00f58d88(auStack_420,DAT_00f21c30,*(undefined4 *)(pcVar20 + 0x20),pcVar20);
                  }
                  FUN_00f19ce4(DAT_00f21d9c,auStack_420);
                  FUN_00f0a0c4(auStack_420,0);
                }
                FUN_00f19ce4(DAT_00f21c34);
                FUN_00f0a0c4(DAT_00f21c18,0);
                FUN_00f0a0c4(DAT_00f21c38,0);
                FUN_00f0a0c4(DAT_00f21da4,0);
                FUN_00f19ce4(DAT_00f21c3c);
                return 0;
              }
              piVar22 = (int *)piVar26[4];
              local_670 = 0;
              for (; piVar22 != piVar26 + 4; piVar22 = (int *)*piVar22) {
                FUN_00f083a8(iVar27,piVar22[2],0x20);
                iVar16 = piVar22[4];
                iVar7 = *DAT_00f21c14;
                *(int *)(iVar27 + 0x20) = iVar16;
                uVar15 = piVar22[6];
                *(uint *)(iVar27 + 0x24) = uVar15;
                if (iVar7 == 0) {
                  FUN_00f0a0c4(DAT_00f21bb4,0);
                  iVar7 = FUN_00f196d0(DAT_00f21bb8,0);
                  *DAT_00f21c14 = iVar7;
                  if (iVar7 != 0) goto LAB_00f20ff8;
                  FUN_00f19ce4(DAT_00f21bbc,DAT_00f21c1c,DAT_00f21bc4,0x1ce);
LAB_00f21028:
                  iVar16 = -1;
                }
                else {
LAB_00f20ff8:
                  iVar7 = *(int *)(DAT_00f21bc8 + 0x10);
                  if (iVar7 != *piVar2) {
                    FUN_00f19ce4(DAT_00f21bcc,DAT_00f21bc4,0x1d5);
                    goto LAB_00f21028;
                  }
                  uVar24 = uVar15 + iVar16;
                  for (; uVar15 < uVar24; uVar15 = uVar15 + *piVar2) {
                    uVar29 = FUN_00f37924(DAT_00f21bc8,iVar7,uVar15,0);
                    iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                    if ((int)uVar29 != 0) {
                      FUN_00f19ce4(DAT_00f21bd8,uVar15);
                      iVar16 = iVar16 - *piVar2;
                      iVar7 = extraout_r1_00;
                    }
                  }
                }
                FUN_00f19ce4(DAT_00f21c20,local_670,iVar27,*(undefined4 *)(iVar27 + 0x24),
                             *(undefined4 *)(iVar27 + 0x20),iVar16);
                *(int *)(iVar27 + 0x20) = iVar16;
                local_670 = local_670 + 1;
                iVar27 = iVar27 + 0x28;
              }
              piVar26 = (int *)*piVar26;
            } while( true );
          }
          goto LAB_00f20d08;
        }
        iVar27 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21c40);
        if (iVar27 == 0) {
          if (argc == 2) {
            iVar27 = 0;
          }
          else {
            uVar15 = FUN_00f57e40(*(undefined4 *)(argv + 8),DAT_00f21b98);
            iVar27 = 1 - uVar15;
            if (1 < uVar15) {
              iVar27 = 0;
            }
          }
          FUN_00f0a0c4(DAT_00f21bb4,0);
          uVar29 = FUN_00f196d0(DAT_00f21bb8,0);
          iVar7 = (int)uVar29;
          uVar21 = DAT_00f21c44;
          if (iVar7 == 0) goto LAB_00f20e58;
          iVar16 = *(int *)(DAT_00f21bc8 + 0x10);
          if (iVar16 == iVar7) {
            uVar24 = *(uint *)(DAT_00f21bc8 + 8);
            FUN_00f20984(1,(int)((ulonglong)uVar29 >> 0x20));
            uVar15 = FUN_00f20984(0);
            if (5 < uVar15) {
              FUN_00f0a0c4(DAT_00f21d70,0);
            }
            puVar4 = DAT_00f21d94;
            uVar15 = *DAT_00f21d94;
            if (uVar15 != 0) {
              FUN_00f59054(uVar15,iVar16);
              uVar21 = DAT_00f21c48;
              *puVar4 = uVar15 - extraout_r1_01;
              FUN_00f19ce4(uVar21);
              FUN_00f58d88(auStack_420,DAT_00f21c4c,*puVar4);
              FUN_00f19ce4(DAT_00f21d9c,auStack_420);
              FUN_00f0a0c4(auStack_420,0);
              FUN_00f58d88(auStack_420,DAT_00f21c50);
              FUN_00f19ce4(DAT_00f21d9c,auStack_420);
              FUN_00f0a0c4(auStack_420,0);
            }
            uVar25 = (uint)(uVar15 != 0);
            uVar15 = *puVar4;
            if (iVar27 == 0) {
              return 0;
            }
            do {
              if (uVar24 <= uVar15) {
                return 0;
              }
              *puVar4 = 0;
              FUN_00f58d88(auStack_420,DAT_00f21c54,0x1000000,uVar15,iVar16);
              FUN_00f0a0c4(auStack_420,0);
              if (*puVar4 != 0) {
                FUN_00f58d88(auStack_420,DAT_00f21c4c);
                FUN_00f19ce4(DAT_00f21d9c,auStack_420);
                FUN_00f0a0c4(auStack_420,0);
                FUN_00f58d88(auStack_420,DAT_00f21c50);
                FUN_00f19ce4(DAT_00f21d9c,auStack_420);
                uVar25 = uVar25 + 1;
                FUN_00f0a0c4(auStack_420,0);
                if (5 < uVar25) {
                  return -1;
                }
              }
              uVar15 = uVar15 + iVar7;
            } while( true );
          }
          goto LAB_00f20d08;
        }
        iVar27 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21c58);
        if (iVar27 == 0) {
          iVar27 = FUN_00f20b2c();
          if (iVar27 != 0) {
            return -1;
          }
          FUN_00f58d88(auStack_420,DAT_00f21c60,*DAT_00f21c5c);
          FUN_00f19ce4(DAT_00f21d9c,auStack_420);
LAB_00f21424:
          iVar27 = FUN_00f0a0c4(auStack_420,0);
          return iVar27;
        }
        iVar27 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21c64);
        if (iVar27 == 0) {
          iVar27 = FUN_00f20b2c();
          if (iVar27 != 0) {
            return -1;
          }
          iVar27 = FUN_00f196d0(DAT_00f21c68);
          if ((int)argc < 4) {
            iVar7 = *DAT_00f21c5c - iVar27;
          }
          else {
            iVar7 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0);
          }
          FUN_00f1927c(DAT_00f21c68,iVar7 + iVar27);
          FUN_00f58d88(auStack_420,DAT_00f21c6c,iVar7,*(undefined4 *)(argv + 8));
          FUN_00f19ce4(DAT_00f21d9c,auStack_420);
          goto LAB_00f21424;
        }
        iVar27 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f21c70);
        if (iVar27 != 0) {
          return -1;
        }
        FUN_00f57fa0(auStack_660,0,0x20);
        FUN_00f57fa0(auStack_640,0,0x20);
        iVar27 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
        iVar7 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
        piVar2 = DAT_00f21c78;
        piVar3 = DAT_00f21c74;
        if (iVar7 == 0 && iVar27 == 0) {
          *DAT_00f21c74 = 0;
          *piVar2 = 0;
        }
        *piVar3 = iVar27 + *piVar3;
        *piVar2 = iVar7 + *piVar2;
        iVar27 = FUN_00f196d0(DAT_00f21c7c,0);
        iVar7 = FUN_00f196d0(DAT_00f21c80,0);
        iVar16 = FUN_00f196d0(DAT_00f21c84,0);
        iVar17 = FUN_00f196d0(DAT_00f21c88,0);
        iVar8 = FUN_00f196d0(DAT_00f21c8c,0);
        iVar23 = FUN_00f196d0(DAT_00f21c90,0);
        iVar9 = FUN_00f196d0(DAT_00f21c94,0);
        FUN_00f58d88(auStack_660,DAT_00f21c98,DAT_00f21c90);
        iVar10 = FUN_00f196d0(auStack_660,0);
        FUN_00f58d88(auStack_640,DAT_00f21c98,DAT_00f21c94);
        iVar11 = FUN_00f196d0(auStack_640,0);
        if ((iVar7 != 0) && (*DAT_00f21c9c == 0)) {
          iVar12 = FUN_00f1a4a8(iVar16 + 0x3f);
          if (iVar12 == 0) {
            FUN_00f19ce4(DAT_00f21ca4,DAT_00f21bc4,0x387);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          uVar15 = iVar12 + 0x3fU & 0xffffffc0;
          FUN_00f58d88(auStack_520,DAT_00f21ca0,uVar15,iVar16,iVar7);
          FUN_00f0a0c4(auStack_520,0);
          FUN_00f0641c(uVar15);
          *DAT_00f21c9c = 1;
        }
        if ((iVar17 != 0) && (*DAT_00f21ca8 == 0)) {
          iVar7 = FUN_00f1a4a8(iVar8 + 0x3f);
          if (iVar7 == 0) {
            FUN_00f19ce4(DAT_00f21ca4,DAT_00f21bc4,0x3ae);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          uVar15 = iVar7 + 0x3fU & 0xffffffc0;
          FUN_00f58d88(auStack_520,DAT_00f21ca0,uVar15,iVar8,iVar17);
          FUN_00f0a0c4(auStack_520,0);
          FUN_00f58d88(auStack_520,DAT_00f21cac,uVar15);
          FUN_00f0a0c4(auStack_520,0);
          FUN_00f1ee50();
          FUN_00f2cc74(uVar15,iVar8);
          iVar16 = FUN_00f2d128();
          if (iVar16 != 0) {
            FUN_00f19ce4(DAT_00f21cb0,DAT_00f21cb4,0x39f);
          }
          FUN_00f1cd58();
          FUN_00f1e5c8(1);
          FUN_00f1a278(iVar7);
          *DAT_00f21ca8 = 1;
        }
        piVar3 = DAT_00f21cbc;
        iVar7 = FUN_00f196d0(DAT_00f21cb8,0);
        uVar21 = FUN_00f196d0(DAT_00f21cc0,0);
        if ((iVar7 != 0) && (*piVar3 == 0)) {
          FUN_00f0572c(DAT_00f21cc4,DAT_00f21cc8);
          FUN_00f19ce4(DAT_00f21ccc,iVar7,DAT_00f21cc4);
          FUN_00f58d88(auStack_520,DAT_00f21ca0,DAT_00f21cc4,uVar21,iVar7);
          FUN_00f0a0c4(auStack_520,0);
          FUN_00f58d88(auStack_520,DAT_00f21cac,DAT_00f21cc4);
          FUN_00f0a0c4(auStack_520,0);
          FUN_00f2ec6c(DAT_00f21cc4,0);
          *piVar3 = 1;
        }
        piVar2 = DAT_00f21cd0;
        if (*DAT_00f21cd0 != 0) goto LAB_00f21800;
        FUN_00f57fa0(auStack_420,0,0x400);
        iVar7 = FUN_00f0ec40(DAT_00f21c18,auStack_420);
        if (iVar7 < 1) {
LAB_00f217a4:
          FUN_00f57d7c(DAT_00f21cc8,DAT_00f21cd4);
        }
        else {
          FUN_00f19204(DAT_00f21c18,auStack_420);
          FUN_00f58d88(auStack_520,DAT_00f21cdc,DAT_00f21cc8,DAT_00f21cd8,0x400);
          FUN_00f19ce4(DAT_00f21d9c,auStack_520);
          iVar7 = FUN_00f0a0c4(auStack_520,0);
          if (iVar7 != 0) goto LAB_00f217a4;
        }
        *piVar2 = 1;
LAB_00f21800:
        iVar7 = FUN_00f196d0(DAT_00f21ce0,0);
        uVar21 = FUN_00f196d0(DAT_00f21ce4,0);
        if ((iVar7 != 0) && (*piVar2 < 2)) {
          FUN_00f0572c(DAT_00f21ce8,DAT_00f21cec);
          FUN_00f19ce4(DAT_00f21cf0,iVar7,DAT_00f21ce8);
          FUN_00f58d88(auStack_520,DAT_00f21ca0,DAT_00f21ce8,uVar21,iVar7);
          iVar7 = FUN_00f0a0c4(auStack_520,0);
          if (iVar7 != 0) {
            FUN_00f57d7c(DAT_00f21ce8,DAT_00f21cd4);
          }
          *piVar2 = *piVar2 + 2;
        }
        piVar22 = DAT_00f21c78;
        piVar26 = DAT_00f21c74;
        FUN_00f19ce4(DAT_00f21cf4);
        piVar2 = DAT_00f21ba8;
        FUN_00f19ce4(DAT_00f21cfc,DAT_00f21cf8,iVar27,*piVar26,*piVar22);
        FUN_00f19ce4(DAT_00f21d00);
        if ((*piVar2 != 0) && (iVar27 != 0)) {
          if ((*piVar26 == iVar27) && (*piVar22 == iVar27)) {
            FUN_00f19ce4(DAT_00f21d04);
            _DAT_9c000634 = 0x6ddd;
            _DAT_9c000630 = 0xab01;
          }
          else {
            FUN_00f19ce4(DAT_00f21d08);
            _DAT_9c000634 = 0x6ddd;
            _DAT_9c000630 = 0xab01;
            _DAT_9c0000a8 = 0x402;
          }
        }
        piVar6 = DAT_00f21d10;
        piVar5 = DAT_00f21d0c;
        iVar7 = *piVar22;
        iVar16 = *piVar26;
        iVar17 = *piVar3;
        *DAT_00f21d0c = ((iVar11 + iVar10) * 200 + ((iVar27 - iVar23) - iVar9)) * 2;
        *piVar6 = iVar7 + iVar16;
        if (iVar17 == 1) {
          FUN_00f19ce4(DAT_00f21d14);
          FUN_00f2f1d0();
          if (*DAT_00f21cd0 != 0) {
            FUN_00f2fca0();
          }
          FUN_00f19ce4(DAT_00f21d18);
          FUN_00f1ce20();
          *piVar3 = *piVar3 + 1;
        }
        else if (iVar17 == 2) {
          FUN_00f2f220();
        }
        if (*piVar2 != 1) {
          return 0;
        }
        iVar27 = FUN_00f1caac();
        if (iVar27 != 1) {
          return 0;
        }
        iVar27 = FUN_00f1cabc();
        if (iVar27 == 1) {
          FUN_00f2f6b8();
          return 0;
        }
        FUN_00f2f220(*piVar5,*piVar6);
        return 0;
      }
      FUN_00f58d88(auStack_620,DAT_00f21b9c);
      FUN_00f0a0c4(auStack_620,0);
      bVar1 = true;
      FUN_00f19ce4(DAT_00f21ba4);
      *DAT_00f21ba8 = 1;
      FUN_00f2f1d0();
    }
    uVar13 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,10);
    iVar7 = FUN_00f57e40(*(undefined4 *)(argv + 8),DAT_00f21d1c);
    if (iVar7 == 0) {
      FUN_00f58d88(auStack_620,DAT_00f21d20,uVar13);
      FUN_00f19ce4(DAT_00f21d9c,auStack_620);
      FUN_00f0a0c4(auStack_620,0);
    }
    uVar18 = *(undefined4 *)(argv + 8);
    iVar7 = FUN_00f57e6c(uVar18,DAT_00f21d24,3);
    if (iVar7 == 0) {
      uVar14 = DAT_00f21d28;
    }
    else {
      uVar14 = DAT_00f21d2c;
    }
    iVar16 = DAT_00f21d30 + 0x100000;
    iVar17 = DAT_00f21d30 + 0x300000;
    iVar7 = DAT_00f21d30;
    FUN_00f58d88(auStack_620,DAT_00f21d34,uVar18,uVar13,uVar14,DAT_00f21d30,iVar16,iVar17);
    FUN_00f19ce4(DAT_00f21d9c,auStack_620);
    FUN_00f0a0c4(auStack_620,0);
    if (bVar1) {
      iVar8 = 0;
      do {
        iVar23 = iVar8 + 1;
        FUN_00f58d88(auStack_620,DAT_00f21d38,iVar8,(iVar8 + 0x400000) * 4,uVar14,iVar7,iVar16,
                     iVar17);
        FUN_00f19ce4(DAT_00f21d9c,auStack_620);
        FUN_00f0a0c4(auStack_620,0);
        iVar8 = iVar23;
      } while (iVar23 != 4);
      iVar7 = FUN_00f1caac();
      if (iVar7 == 1) {
        FUN_00f58d88(auStack_620,DAT_00f21d3c,DAT_00f21d40);
        FUN_00f19ce4(DAT_00f21d9c,auStack_620);
        FUN_00f0a0c4(auStack_620,0);
        uVar21 = *DAT_00f21d44;
      }
      else {
        uVar21 = 0;
        FUN_00f58d88(auStack_620,DAT_00f21d3c,DAT_00f21d48);
        FUN_00f19ce4(DAT_00f21d9c,auStack_620);
        FUN_00f0a0c4(auStack_620,0);
      }
    }
    if (*(int *)(DAT_00f21d7c + 0x408) != 0xff) {
      FUN_00f58d88(auStack_620,DAT_00f21d4c);
      FUN_00f19ce4(DAT_00f21d9c,auStack_620);
      iVar7 = FUN_00f0a0c4(auStack_620,0);
      if (iVar7 != 0) {
        FUN_00f58d88(auStack_620,DAT_00f21d50,uVar13);
        FUN_00f19ce4(DAT_00f21d9c,auStack_620);
        FUN_00f0a0c4(auStack_620,0);
        FUN_00f58d88(auStack_620,DAT_00f21d54);
        FUN_00f19ce4(DAT_00f21d9c,auStack_620);
        FUN_00f0a0c4(auStack_620,0);
      }
    }
    FUN_00f58d88(auStack_620,DAT_00f21d58,uVar21);
    FUN_00f19ce4(DAT_00f21d9c,auStack_620);
    FUN_00f0a0c4(auStack_620,0);
    uVar13 = DAT_00f21d60;
    if (!bVar1) {
      uVar13 = DAT_00f21d5c;
    }
    FUN_00f58d88(auStack_620,DAT_00f21d64,uVar13,0x800);
    FUN_00f19ce4(DAT_00f21d9c,auStack_620);
    FUN_00f0a0c4(auStack_620,0);
    FUN_00f58d88(auStack_620,DAT_00f21d68);
    FUN_00f19ce4(DAT_00f21d9c,auStack_620);
    FUN_00f0a0c4(auStack_620,0);
    if (bVar1) {
      pcVar19 = DAT_00f21d6c;
      do {
        pcVar19 = pcVar19 + 1;
        if (*pcVar19 < '\0') {
          FUN_00f58d88(auStack_620,DAT_00f21d98,0x800);
          FUN_00f19ce4(DAT_00f21d9c,auStack_620);
          FUN_00f0a0c4(auStack_620,0);
          break;
        }
      } while (pcVar19 != pcVar20);
      FUN_00f0a0c4(DAT_00f21da0,0);
      uVar13 = DAT_00f21da4;
LAB_00f21f10:
      FUN_00f0a0c4(uVar13,0);
    }
    else {
      uVar15 = FUN_00f20984(0);
      if (5 < uVar15) {
        uVar13 = DAT_00f21d70;
        goto LAB_00f21f10;
      }
    }
    FUN_00f58d88(auStack_620,DAT_00f21d74);
    FUN_00f19ce4(DAT_00f21d9c,auStack_620);
    FUN_00f0a0c4(DAT_00f21d8c,0);
    FUN_00f0a0c4(auStack_620,0);
    iVar7 = FUN_00f196d0(DAT_00f21d78,0);
    if (iVar7 != 0) {
      if (*(int *)(DAT_00f21d7c + 0x408) == 0xff) {
        FUN_00f57d7c(DAT_00f21d80,DAT_00f21d84);
      }
      FUN_00f0a0c4(DAT_00f21d88,0);
      FUN_00f0a0c4(DAT_00f21da4,0);
      return 0;
    }
    iVar27 = iVar27 + -1;
    if (iVar27 == 0) {
      return -1;
    }
    FUN_00f5825c(2000);
    FUN_00f0a0c4(DAT_00f21d8c,0);
    uVar29 = FUN_00f0a0c4(DAT_00f21d90,0);
    *DAT_00f21d94 = 0;
  } while( true );
}
