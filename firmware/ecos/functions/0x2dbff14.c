// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d8287a、FUN_ram_02d828d6，使用字符串 "[PE]Err [%s] [%d] "，并访问全局量 LAB_ram_02dbff68，按多分支选择处理路径。
// 名称：FUN_ram_02dbff14
// 地址：0x2dbff14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbff14(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 extraout_a1;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  code *pcVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int unaff_gp;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38 [2];

  iVar8 = FUN_ram_02d1b476(0x20);
  *(int *)(param_1 + 0x498) = iVar8;
  if (iVar8 == 0) {
    uVar14 = 0x94d;
LAB_ram_02dbff68:
    FUN_ram_02e6869e("[PE]Err [%s] [%d]\n","_PE_DVD_Initialization",uVar14);
  }
  else {
    FUN_ram_02d10b6c(iVar8,0,0x20);
    iVar8 = FUN_ram_02d1b476(0x128);
    *(int *)(param_1 + 0x49c) = iVar8;
    if (iVar8 == 0) {
      uVar14 = 0x955;
      goto LAB_ram_02dbff68;
    }
    FUN_ram_02d8287a();
    iVar8 = FUN_ram_02d1b476(0x128);
    *(int *)(param_1 + 0x4a0) = iVar8;
    if (iVar8 == 0) {
      uVar14 = 0x95d;
      goto LAB_ram_02dbff68;
    }
    FUN_ram_02d828d6();
    iVar8 = FUN_ram_02d1b476(0x458);
    *(int *)(param_1 + 0x494) = iVar8;
    if (iVar8 == 0) {
      uVar14 = 0x965;
      goto LAB_ram_02dbff68;
    }
    FUN_ram_02d89232(param_1 + 0x4a4);
    local_38[0] = 0;
    iVar8 = FUN_ram_02db25b0(param_1,local_38);
    *(int *)(param_1 + 0x490) = iVar8;
    if ((iVar8 == 0) || (local_38[0] < 0x8000)) {
      iVar8 = FUN_ram_02d1b4fc(0x8000);
    }
    iVar18 = FUN_ram_02d1b476(0x4cd0);
    *(int *)(param_1 + 0x48c) = iVar18;
    if (iVar18 != 0) {
      FUN_ram_02d10b6c(iVar18,0,0x4cd0);
      FUN_ram_02dc4f3e(param_1 + 0x48,iVar8,0x8000);
      FUN_ram_02da106a();
      FUN_ram_02da0fc2(*(undefined4 *)(param_1 + 0x18));
      FUN_ram_02da0ff0();
      FUN_ram_02dc0e42();
      iVar8 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df48));
      if (iVar8 != 0) {
        FUN_ram_02e6869e("dvd intr attach failed, ret=0x%x\n",iVar8);
      }
      iVar8 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df48));
      if (iVar8 != 0) {
        FUN_ram_02e6869e("dvd intr enable failed, ret=0x%x\n",iVar8);
      }
      FUN_ram_02dc752a(0,1,0x2d0,0x1e0);
      if (param_1 != 0) {
        FUN_ram_02d10b6c(param_1 + 0x4b0,0,0x14);
        *(undefined4 *)(param_1 + 0x4c4) = 0;
        *(undefined4 *)(param_1 + 0x4c8) = 0;
        *(undefined4 *)(param_1 + 0x4cc) = 0;
      }
      *(int *)(unaff_gp + -0xb00) = param_1;
      *(undefined4 *)(param_1 + 0xb0) = 1;
      bVar4 = false;
      goto LAB_ram_02dc009a;
    }
  }
  bVar4 = true;
LAB_ram_02dc009a:
  if (bVar4) {
LAB_ram_02dc09b0:
    iVar8 = FUN_ram_02d1bc02(*(undefined4 *)(unaff_gp + -0x1df48));
    if (iVar8 != 0) {
      FUN_ram_02e6869e("dvd intr disable failed, ret=0x%x\n",iVar8);
    }
    iVar8 = FUN_ram_02d1bd14(*(undefined4 *)(unaff_gp + -0x1df48));
    if (iVar8 != 0) {
      FUN_ram_02e6869e("dvd intr detach failed, ret=0x%x\n",iVar8);
    }
    if (*(int *)(param_1 + 0x494) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(param_1 + 0x494) = 0;
    }
    if (*(int *)(param_1 + 0x498) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(param_1 + 0x498) = 0;
    }
    if (*(int *)(param_1 + 0x49c) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(param_1 + 0x49c) = 0;
    }
    if (*(int *)(param_1 + 0x4a0) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(param_1 + 0x4a0) = 0;
    }
    FUN_ram_02d8924e(*(undefined4 *)(param_1 + 0x4a4));
    *(undefined4 *)(param_1 + 0x4a4) = 0;
    FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x48c));
    *(undefined4 *)(param_1 + 0x48c) = 0;
    if (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x490)) {
      FUN_ram_02d1b5ec();
      *(undefined4 *)(param_1 + 0x490) = 0;
    }
    FUN_ram_02dc4f70(param_1 + 0x48);
    FUN_ram_02da106a();
    FUN_ram_02da0fc2(0);
    FUN_ram_02da0ff0();
    FUN_ram_02dc0e6a();
    FUN_ram_02dc7938();
    if (bVar4) {
      *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
    }
    else {
      FUN_ram_02db3b32(param_1);
    }
    FUN_ram_02e44e6c(2,0);
    FUN_ram_02e44e6c(1,0);
    FUN_ram_02d1a134();
    return;
  }
switchD_ram_02dc0102_caseD_4:
  do {
    do {
      local_38[0] = 0;
      FUN_ram_02d1ab72(*(undefined4 *)(param_1 + 0x18),local_38,8,0xffffffff);
      uVar16 = local_38[0] & 0x7fff0000;
      if (uVar16 == 0x20000) {
        uVar16 = local_38[0] & 0xffff;
        if (uVar16 == 9) {
          iVar8 = FUN_ram_02dbe576(param_1,0x1f);
          if (iVar8 < 0) {
            FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail \n");
            FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x820,
                             "_PE_DVD_InternalEventHandlers");
          }
          goto switchD_ram_02dc0102_caseD_4;
        }
        if (uVar16 < 10) {
          if (uVar16 == 1) goto LAB_ram_02dc09b0;
          if (uVar16 == 2) {
            iVar8 = *(int *)(param_1 + 4);
            if ((((iVar8 == 4) || (iVar8 == 8)) || (iVar8 == 0x10)) ||
               ((iVar8 == 0x20 || (iVar8 == 0x40)))) {
              *(undefined4 *)(param_1 + 0x4ac) = 0xfa;
              piVar17 = (int *)(param_1 + 0x4b0);
              uVar16 = 0;
              do {
                iVar8 = *piVar17;
                piVar17 = piVar17 + 1;
                uVar16 = uVar16 + iVar8;
              } while (piVar17 != (int *)(param_1 + 0x4c4));
              uVar12 = *(uint *)(param_1 + 0x4c8);
              if ((uVar12 == 0) ||
                 (*(uint *)(param_1 + 0x4cc) =
                       (((uVar16 & 0x1fffffff) >> 7) * 1000) / (uVar12 * 0xfa), uVar12 < 5)) {
                *(uint *)(param_1 + 0x4c8) = uVar12 + 1;
              }
              uVar16 = (*(int *)(param_1 + 0x4c4) + 1U) % 5;
              *(uint *)(param_1 + 0x4c4) = uVar16;
              *(undefined4 *)(param_1 + (uVar16 + 300) * 4) = 0;
            }
            else {
              *(undefined4 *)(param_1 + 0x4cc) = 0;
            }
            *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x4cc);
            *(undefined4 *)(param_1 + 0xa8) = 0;
          }
        }
        else if (uVar16 - 200 < 7) {
          FUN_ram_02dbe74a(param_1);
        }
        goto switchD_ram_02dc0102_caseD_4;
      }
      if (uVar16 == 0x80000) {
        uVar16 = local_38[0] & 0xffff;
        if (uVar16 == 2) {
          pcVar10 = (char *)(*(int *)(param_1 + 0x48c) + 0x4cac);
          if (*pcVar10 == '\0') {
            *pcVar10 = '\x01';
            FUN_ram_02da0ff0();
          }
          goto switchD_ram_02dc0102_caseD_4;
        }
        if (uVar16 != 3) {
          if (((uVar16 == 1) &&
              (iVar8 = *(int *)(param_1 + 0x48c), *(char *)(iVar8 + 0x4cad) != '\0')) &&
             (*(char *)(iVar8 + 0x4cac) != '\0')) {
            (**(code **)(param_1 + 0x3a8))
                      (*(undefined4 *)(param_1 + 0x3a4),8,&local_3c,*(code **)(param_1 + 0x3a8));
            uVar5 = (ushort)local_3c >> 10;
            local_3c = CONCAT22(local_3c._2_2_,uVar5);
            bVar1 = *(byte *)(*(int *)(iVar8 + 0x4ca8) + 0x14);
            bVar2 = *(byte *)(*(int *)(iVar8 + 0x4ca8) + 0x11);
            uVar3 = (ushort)bVar2;
            if (bVar2 < bVar1) {
              local_3c = CONCAT22(local_3c._2_2_,uVar3);
            }
            else if (bVar1 == 0) {
              if ((uVar3 < uVar5) || (uVar5 == 0)) {
                local_3c = CONCAT22(local_3c._2_2_,1);
              }
            }
            else {
              local_3c = CONCAT22(local_3c._2_2_,(ushort)bVar1);
            }
            if (uVar3 < (ushort)local_3c) {
              local_3c = CONCAT22(local_3c._2_2_,uVar3);
            }
            *(undefined1 *)(iVar8 + 0x4cac) = 0;
            iVar8 = FUN_ram_02dbe576(param_1,0xf);
            if (iVar8 < 0) {
              FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail \n");
              FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x84f,
                               "_PE_DVD_CallBack_Start_PTM_Handle");
            }
            (**(code **)(param_1 + 0x3b0))
                      (*(undefined4 *)(param_1 + 0x3ac),8,(ushort)local_3c << 10,
                       *(code **)(param_1 + 0x3b0));
            FUN_ram_02dbe6da(param_1);
            FUN_ram_02da0fce();
          }
          goto switchD_ram_02dc0102_caseD_4;
        }
        iVar18 = *(int *)(param_1 + 0x48c);
        pcVar15 = *(code **)(param_1 + 0x3d0);
        *(undefined4 *)(iVar18 + 0x4cbc) = 0xffffffff;
        iVar8 = (*pcVar15)(*(undefined4 *)(param_1 + 0x3cc),0x10000,pcVar15);
        if (iVar8 != 0) goto switchD_ram_02dc0102_caseD_4;
        (**(code **)(param_1 + 0x3c0))
                  (*(undefined4 *)(param_1 + 0x3bc),0x20000,*(code **)(param_1 + 0x3c0));
        if ((*(int *)(param_1 + 4) != 0x400) && (*(int *)(param_1 + 4) != 2)) {
          if ((*(char *)(iVar18 + 0x4cad) != '\0') && (*(char *)(iVar18 + 0x4cac) != '\0')) {
            (**(code **)(param_1 + 0x3a8))
                      (*(undefined4 *)(param_1 + 0x3a4),8,&local_3c,*(code **)(param_1 + 0x3a8));
            local_3c = CONCAT22(local_3c._2_2_,(ushort)local_3c >> 10);
            bVar1 = *(byte *)(*(int *)(iVar18 + 0x4ca8) + 0x14);
            bVar2 = *(byte *)(*(int *)(iVar18 + 0x4ca8) + 0x11);
            if ((uint)bVar2 < (uint)bVar1) {
              local_3c = CONCAT22(local_3c._2_2_,(ushort)bVar2);
            }
            else if (bVar1 != 0) {
              local_3c = CONCAT22(local_3c._2_2_,(ushort)bVar1);
            }
            if ((uint)bVar2 < (local_3c & 0xffff)) {
              local_3c = CONCAT22(local_3c._2_2_,(ushort)bVar2);
            }
            (**(code **)(param_1 + 0x3b0))
                      (*(undefined4 *)(param_1 + 0x3ac),8,(ushort)local_3c << 10,
                       *(code **)(param_1 + 0x3b0));
          }
          if (*(char *)(*(int *)(iVar18 + 0x4ca8) + 0x15) == '?') {
            uVar14 = 0xcc;
          }
          else {
            FUN_ram_02dbe59c(*(undefined4 *)(param_1 + 0x48c));
            iVar8 = FUN_ram_02dbe576(param_1,0xe);
            if (iVar8 < 0) {
              FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail \n");
              FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x898,
                               "_PE_DVD_CallBack_Select_End_PTM_Handle");
            }
            uVar14 = 0xcd;
            *(uint *)(iVar18 + 0x4cb0) = (uint)*(byte *)(*(int *)(iVar18 + 0x4ca8) + 0x15);
          }
          FUN_ram_02dbe74a(param_1,uVar14);
        }
        pcVar15 = *(code **)(param_1 + 0x3c8);
        uVar14 = *(undefined4 *)(param_1 + 0x3c4);
        uVar13 = 0x20000;
        goto LAB_ram_02dc098e;
      }
    } while (uVar16 != 0x10000);
    switch(local_38[0] & 0xffff) {
    case 1:
      iVar8 = FUN_ram_02db2476(param_1,0x100);
      if (iVar8 == 0) {
        uVar16 = *(uint *)(param_1 + 0x414);
        if ((uVar16 & 0x40) != 0) {
          *(uint *)(param_1 + 0x414) = uVar16 & 0xffffffbf;
          FUN_ram_02d7ced2(*(undefined4 *)(param_1 + 0x44));
          break;
        }
        if ((uVar16 & 0x80) == 0) {
          if (*(char *)(unaff_gp + -0x1e371) != '\0') {
            *(undefined1 *)(unaff_gp + -0x1e371) = 0;
          }
        }
        else {
          *(uint *)(param_1 + 0x414) = uVar16 & 0xffffff7f;
          FUN_ram_02db24c6(param_1,0x2000);
          *(undefined1 *)(unaff_gp + -0x1e371) = 1;
        }
        iVar8 = FUN_ram_02db2476(param_1,0x2000);
        iVar18 = param_1 + 0x48;
        if (iVar8 == 0) {
          iVar8 = (**(code **)(param_1 + 0x3d0))
                            (*(undefined4 *)(param_1 + 0x3cc),1,*(code **)(param_1 + 0x3d0));
          if (iVar8 == 0) {
            local_44 = iVar18;
            FUN_ram_02dc4f00(iVar18);
            cVar7 = FUN_ram_02db2476(param_1,0x40);
            if (cVar7 != '\0') {
              *(undefined4 *)(param_1 + 0x3e4) = 0;
            }
            if (*(int *)(param_1 + 0x3e4) == 0) {
              local_3c = *(uint *)(param_1 + 0x3e0);
              *(undefined1 *)(param_1 + 0x4a8) = 0;
              local_40 = 0x10;
              iVar8 = *(int *)(param_1 + 0x48c);
              if (((local_3c != 0x3fffffff) && (*(int *)(iVar8 + 0x4a64) != -1)) &&
                 (iVar18 = FUN_ram_02e46b16(iVar8 + 0x4a68), iVar18 == 0)) {
                (**(code **)(param_1 + 0x3c0))
                          (*(undefined4 *)(param_1 + 0x3bc),0x10000,*(code **)(param_1 + 0x3c0));
                iVar18 = FUN_ram_02db24ee(param_1);
                if (iVar18 == 0) {
                  local_48 = FUN_ram_02e46b16(*(int *)(iVar8 + 0x4a40) + 0x10);
                  FUN_ram_02d809ea(*(undefined4 *)(param_1 + 0x44),&local_48,local_48,0);
                  FUN_ram_02d809fc(*(undefined4 *)(param_1 + 0x44),extraout_a1,local_48,0,0x1e);
                  *(undefined1 *)(param_1 + 0x4a8) = 1;
                }
                (**(code **)(param_1 + 0x3c8))
                          (*(undefined4 *)(param_1 + 0x3c4),0x10000,*(code **)(param_1 + 0x3c8));
              }
              iVar8 = FUN_ram_02dbec62(param_1,&local_3c,&local_40);
              if (*(uint *)(param_1 + 0x3e0) != local_3c) {
                if ((local_3c != 0x3fffffff) &&
                   (iVar18 = FUN_ram_02dc1028(*(undefined4 *)(param_1 + 0x39c),local_3c,0),
                   iVar18 < 0)) {
                  uVar14 = *(undefined4 *)(param_1 + 0x44);
                  local_44 = FUN_ram_02dc507e(local_44);
                  FUN_ram_02d7ce9c(uVar14,local_44,0);
                  FUN_ram_02dbebc0(param_1);
                  break;
                }
                *(uint *)(param_1 + 0x3e0) = local_3c;
              }
              if (iVar8 == -10) {
                (**(code **)(param_1 + 0x3c0))
                          (*(undefined4 *)(param_1 + 0x3bc),0x10000,*(code **)(param_1 + 0x3c0));
                if (*(int *)(param_1 + 4) == 0x100) {
                  iVar8 = 0;
                }
                else {
                  *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 4);
                  *(undefined4 *)(param_1 + 4) = 0x400;
                  FUN_ram_02d7ced2(*(undefined4 *)(param_1 + 0x44));
                  FUN_ram_02dbeb80(*(undefined4 *)(param_1 + 0x48c));
                  iVar8 = -10;
                  if (local_3c == 0x3fffffff) {
                    *(undefined4 *)(param_1 + 0x3e0) = 0x3fffffff;
                  }
                }
                (**(code **)(param_1 + 0x3c8))
                          (*(undefined4 *)(param_1 + 0x3c4),0x10000,*(code **)(param_1 + 0x3c8));
                if (iVar8 == -10) {
                  FUN_ram_02dc7a50(2);
                  break;
                }
              }
              *(undefined4 *)(param_1 + 0x3e4) = local_40;
            }
            local_48 = FUN_ram_02d1bb36();
            iVar18 = *(int *)(param_1 + 0x48c);
            local_3c = 0;
            uVar16 = *(uint *)(param_1 + 0x414);
            iVar8 = 0;
            if (*(int *)(iVar18 + 0x4a64) == -1) {
              if ((uVar16 & 4) != 0) {
                *(uint *)(param_1 + 0x414) = uVar16 & 0xfffffffb | 0x20;
              }
            }
            else if ((uVar16 >> 5 & 1) != 0) {
              local_3c = *(uint *)(param_1 + 0x418);
              if (((local_3c == 0) && (*(int *)(param_1 + 0x3a4) != 0)) &&
                 (*(code **)(param_1 + 0x3a8) != (code *)0x0)) {
                (**(code **)(param_1 + 0x3a8))(*(int *)(param_1 + 0x3a4),3,&local_3c);
              }
              iVar11 = *(int *)(iVar18 + 0x4c8c);
              if (iVar11 == 0) {
                iVar11 = *(int *)(iVar18 + 0x4a5c);
              }
              iVar9 = FUN_ram_02e46b16(iVar18 + (iVar11 + -1) * 0x318);
              if (1 < local_3c) {
                uVar16 = FUN_ram_02e46b16(iVar18 + (local_3c + (iVar11 + -1) * 0xc6) * 4 + 0x38);
                uVar12 = uVar16 & 0x7fffffff;
                if ((uVar12 != 0) && (uVar12 != 0x7fffffff)) {
                  *(undefined4 *)(param_1 + 0x418) = 0;
                  if ((int)uVar16 < 0) {
                    iVar8 = iVar9 - uVar12;
                  }
                  else {
                    iVar8 = uVar12 + iVar9;
                  }
                  goto LAB_ram_02dc0418;
                }
              }
              *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) & 0xffffffdf;
            }
LAB_ram_02dc0418:
            FUN_ram_02d1bb26(local_48);
            if (iVar8 != 0) {
              (**(code **)(param_1 + 0x3c0))
                        (*(undefined4 *)(param_1 + 0x3bc),0x20000,*(code **)(param_1 + 0x3c0));
              if (*(int *)(param_1 + 4) != 0x100) {
                *(int *)(param_1 + 0x3e0) = iVar8;
                FUN_ram_02d7ced2(*(undefined4 *)(param_1 + 0x44));
                *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 0x40;
                FUN_ram_02dbeb80(*(undefined4 *)(param_1 + 0x48c));
                *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x3f4);
                *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x3f8);
                *(undefined4 *)(param_1 + 0x3e4) = 0;
                *(undefined4 *)(param_1 + 0x3f0) = *(undefined4 *)(param_1 + 0x3fc);
                if ((*(int *)(param_1 + 0x3e0) == 0x3fffffff) ||
                   (iVar8 = FUN_ram_02dc1028(*(undefined4 *)(param_1 + 0x39c)), -1 < iVar8)) break;
              }
              (**(code **)(param_1 + 0x3c8))
                        (*(undefined4 *)(param_1 + 0x3c4),0x20000,*(code **)(param_1 + 0x3c8));
            }
            if (*(int *)(unaff_gp + -0x1defc) == 0x538) {
              FUN_ram_02e6869e("B4 Read: from:%d size:%d\n",*(undefined4 *)(param_1 + 0x3e0),
                               *(undefined4 *)(param_1 + 0x3e4));
            }
            if (*(uint *)(param_1 + 0x3e0) < 0x3fffffff) {
              iVar8 = *(int *)(param_1 + 0x3e4);
              bVar6 = false;
              while( true ) {
                uVar14 = *(undefined4 *)(param_1 + 0x39c);
                local_48 = FUN_ram_02dc5106(local_44);
                iVar18 = FUN_ram_02dc133e(uVar14,local_48,iVar8 * 0x800);
                if (-1 < iVar18) break;
                if (bVar6) {
                  *(undefined1 *)(param_1 + 0x4a9) = 1;
                  *(int *)(unaff_gp + -0xb04) = *(int *)(unaff_gp + -0xb04) + 1;
                  FUN_ram_02e6ac52("** LBA [%d]  bat [%d]  Err Sector\n",
                                   *(undefined4 *)(param_1 + 0x3e0),iVar8);
                  if (*(int *)(unaff_gp + -0xb08) == 0) {
                    *(undefined4 *)(unaff_gp + -0xb08) = 300;
                  }
                  iVar8 = FUN_ram_02db24ee(param_1);
                  FUN_ram_02d7ce9c(*(undefined4 *)(param_1 + 0x44),0,0);
                  uVar14 = *(undefined4 *)(param_1 + 0x44);
                  iVar18 = FUN_ram_02d7cbbe(uVar14,5000);
                  if (iVar18 == 0) {
                    FUN_ram_02d7caf6(uVar14,&DAT_ram_02e9b290,0,0x10003);
                    FUN_ram_02d7cc1c(uVar14,0);
                    FUN_ram_02e6869e("[PE]Issue _PE_DVD_SetDataNotReady\n");
                  }
                  FUN_ram_02dbf4f4(*(undefined4 *)(param_1 + 0x48c));
                  uVar16 = *(uint *)(unaff_gp + -0xb08);
                  if (iVar8 < 0) {
                    if ((uVar16 + *(int *)(param_1 + 1000)) - (uVar16 >> 1) <
                        *(uint *)(param_1 + 0x3e0)) {
                      iVar18 = (uVar16 >> 1) - uVar16;
                      goto LAB_ram_02dc0c74;
                    }
                    *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 1000);
                  }
                  else {
                    iVar18 = -uVar16;
LAB_ram_02dc0c74:
                    *(uint *)(param_1 + 0x3e0) = *(uint *)(param_1 + 0x3e0) + iVar18;
                  }
                  iVar18 = FUN_ram_02dbf416(param_1);
                  if ((iVar18 == 0) &&
                     ((*(int *)(param_1 + 0x3e0) != *(int *)(param_1 + 1000) || (-1 < iVar8)))) {
                    FUN_ram_02e6ac52("[PE DVD]do err sector seek to LBA:0x%x Jump %d Byte\n",
                                     *(int *)(param_1 + 0x3e0),*(undefined4 *)(unaff_gp + -0xb08));
                    iVar8 = FUN_ram_02dc1028(*(undefined4 *)(param_1 + 0x39c),
                                             *(undefined4 *)(param_1 + 0x3e0),0);
                    if (iVar8 < 0) {
                      FUN_ram_02dbebc0(param_1);
                    }
                    *(int *)(unaff_gp + -0xb08) = *(int *)(unaff_gp + -0xb08) << 1;
                    if (((2 < *(uint *)(unaff_gp + -0xb04)) && (*(int *)(param_1 + 0x28) != 0)) &&
                       (*(code **)(param_1 + 0x24) != (code *)0x0)) {
                      (**(code **)(param_1 + 0x24))
                                (*(int *)(param_1 + 0x28),0x10015,*(uint *)(unaff_gp + -0xb04),
                                 0xffff);
                    }
                  }
                  else {
                    FUN_ram_02dbec0c(param_1);
                    *(undefined4 *)(unaff_gp + -0xb08) = 0;
                    *(undefined4 *)(unaff_gp + -0xb04) = 0;
                  }
                  goto switchD_ram_02dc0102_caseD_4;
                }
                bVar6 = true;
              }
              iVar11 = param_1 + *(int *)(param_1 + 0x4c4) * 4;
              *(int *)(iVar11 + 0x4b0) = *(int *)(iVar11 + 0x4b0) + iVar18;
              if ((*(int *)(*(int *)(param_1 + 0x48c) + 0x4a64) != -1) &&
                 (*(char *)(param_1 + 0x4a9) != '\0')) {
                *(undefined1 *)(param_1 + 0x4a9) = 0;
              }
              *(undefined4 *)(unaff_gp + -0xb08) = 0;
              *(undefined4 *)(unaff_gp + -0xb04) = 0;
              uVar16 = FUN_ram_02dc5106(local_44);
              iVar11 = FUN_ram_02dc5106(local_44);
              iVar9 = FUN_ram_02dc5106(local_44);
              FUN_ram_02d1a22a(uVar16 & 0xffffffe0,
                               (((uint)(iVar8 * 0x800 + 0x1f + iVar11) >> 5) + iVar9 * -0x20) * 0x20
                              );
              *(int *)(param_1 + 0x3e0) = iVar8 + *(int *)(param_1 + 0x3e0);
              FUN_ram_02dc50c6(local_44,iVar18);
              uVar14 = *(undefined4 *)(param_1 + 0x44);
              local_44 = FUN_ram_02dc507e(local_44);
              FUN_ram_02d7ce9c(uVar14,local_44,iVar18);
              iVar8 = FUN_ram_02dbf416(param_1);
              if (iVar8 == 0) break;
            }
            else {
              uVar14 = *(undefined4 *)(param_1 + 0x44);
              local_44 = FUN_ram_02dc507e(local_44);
              FUN_ram_02d7ce9c(uVar14,local_44,0);
            }
            FUN_ram_02dbec0c(param_1);
            break;
          }
          uVar14 = *(undefined4 *)(param_1 + 0x44);
          local_44 = FUN_ram_02dc507e(iVar18);
        }
        else {
          uVar14 = *(undefined4 *)(param_1 + 0x44);
          local_44 = FUN_ram_02dc507e(iVar18);
        }
        FUN_ram_02d7ce9c(uVar14,local_44,0);
        break;
      }
      FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
      break;
    case 2:
      (**(code **)(param_1 + 0x3c0))
                (*(undefined4 *)(param_1 + 0x3bc),0x10000,*(code **)(param_1 + 0x3c0));
      iVar8 = FUN_ram_02db2476(param_1,0x100);
      if (iVar8 == 0) {
        if ((*(uint *)(param_1 + 0x414) >> 5 & 1) == 0) {
          if (*(int *)(param_1 + 4) == 0x400) {
            FUN_ram_02db24c6(param_1,0x40);
            *(undefined4 *)(param_1 + 4) = 0x200;
            iVar8 = FUN_ram_02dbe576(param_1,0xd);
            if (-1 < iVar8) break;
            FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail \n");
            FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x6e8,
                             "_PE_DVD_OnPlaybackDone");
          }
          else if (*(int *)(param_1 + 4) == 0x100) {
            FUN_ram_02db24c6(param_1,0x40);
            goto LAB_ram_02dc0626;
          }
        }
        else {
          FUN_ram_02db24c6(param_1,0x40);
          *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) & 0xffffff9f;
          FUN_ram_02dbf4f4(*(undefined4 *)(param_1 + 0x48c));
          FUN_ram_02d800ca(*(undefined4 *)(param_1 + 0x44),0xffffffff);
          *(undefined4 *)(param_1 + 4) = 4;
          *(undefined4 *)(param_1 + 0x3e4) = 0;
          (**(code **)(param_1 + 0x3c8))
                    (*(undefined4 *)(param_1 + 0x3c4),0x20000,*(code **)(param_1 + 0x3c8));
        }
      }
      else {
        FUN_ram_02db24c6(param_1,0x40);
        FUN_ram_02dbe59c(*(undefined4 *)(param_1 + 0x48c));
        iVar8 = FUN_ram_02dbe576(param_1,0xe);
        if (iVar8 < 0) {
          FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail \n");
          FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x6ac,
                           "_PE_DVD_OnPlaybackDone");
        }
        FUN_ram_02dbeb68(param_1);
        if (*(int *)(param_1 + 4) == 0x100) {
LAB_ram_02dc0626:
          FUN_ram_02db2502(param_1);
        }
        else {
          FUN_ram_02db24a0(param_1,0x100000);
          FUN_ram_02dbf7a2(0,param_1);
          FUN_ram_02db24c6(param_1,0x100);
          FUN_ram_02db2502(param_1);
          iVar8 = FUN_ram_02dbe576(param_1,1);
          if (-1 >= iVar8) {
            FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail \n");
            FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x6c9,
                             "_PE_DVD_OnPlaybackDone");
          }
          FUN_ram_02db24c6(param_1,0x100000);
          if (-1 < iVar8) break;
        }
      }
      pcVar15 = *(code **)(param_1 + 0x3c8);
      uVar14 = *(undefined4 *)(param_1 + 0x3c4);
      uVar13 = 0x10000;
LAB_ram_02dc098e:
      (*pcVar15)(uVar14,uVar13,pcVar15);
      break;
    case 3:
      FUN_ram_02db24a0(param_1,0x40);
      break;
    case 7:
      FUN_ram_02dbead8(param_1);
      break;
    case 8:
      iVar8 = *(int *)(param_1 + 0x48c);
      *(undefined1 *)(iVar8 + 0x4cad) = 0;
      *(undefined1 *)(iVar8 + 0x4cac) = 1;
      *(undefined4 *)(iVar8 + 0x4cbc) = 0xffffffff;
      FUN_ram_02db2502(param_1);
      break;
    case 9:
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x90));
    }
  } while( true );
}
