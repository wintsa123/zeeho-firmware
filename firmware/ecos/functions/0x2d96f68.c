// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b772、FUN_ram_02d9b9da、FUN_ram_02d848c4、FUN_ram_02d7f3a0、FUN_ram_02e6869e，使用字符串 "[H264] # SERR... "，并访问全局量 LAB_ram_02d976d2，根据条件分支处理。
// 名称：FUN_ram_02d96f68
// 地址：0x2d96f68
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d96f68(uint *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int unaff_gp;
  int local_58;
  undefined1 auStack_54 [4];
  uint local_50 [8];

  uVar20 = param_1[4];
  uVar8 = *(uint *)(uVar20 + 0x34);
  uVar16 = (uint)*(byte *)(uVar20 + 0x2d2cf);
  iVar17 = *(int *)(uVar20 + 0x30);
  local_50[0] = 0x18;
  local_50[1] = 0x10;
  local_50[2] = 8;
  local_50[3] = 0;
  local_50[4] = 0xffffffff;
  local_50[5] = 0xffffff;
  local_50[6] = 0xffff;
  local_50[7] = 0xff;
  if (*(char *)(uVar20 + 0x2d2d1) == '\0') {
    FUN_ram_02d9b772(uVar16,1,0xffffff,0,0,0,0,0,0);
  }
  else {
    FUN_ram_02d9b9da(uVar16);
    _DAT_ram_9c00d710 = 1;
    _DAT_ram_9c00d714 = 0xffffff;
    _DAT_ram_9c00d6c0 = 0x200;
    _DAT_ram_9c00d6bc = 0;
    _DAT_ram_9c00d680 = *(undefined4 *)(unaff_gp + 0x1829c + uVar16 * 0xc);
    _DAT_ram_9c00d684 = 0x800;
  }
  *(undefined1 *)(uVar20 + 0x2d3a7) = 0;
  if ((*(uint *)(uVar20 + 0x2d394) & 0xff00ff) != 0) {
    FUN_ram_02d848c4(param_1);
  }
  FUN_ram_02d7f3a0(param_1[7],&local_58,auStack_54);
  if (local_58 - 2U < 2) {
    FUN_ram_02e6869e("[H264] # SERR...\n");
  }
  else {
    bVar2 = *(byte *)(uVar20 + 0x2d3a5);
    if (bVar2 == 0) {
      uVar14 = param_1[1];
      if ((*(char *)(uVar20 + 0x2d3a4) != '\0') && (uVar14 == param_1[2])) {
        if (*(char *)(uVar20 + 0x2d2d1) == '\0') {
LAB_ram_02d976d2:
          uVar19 = FUN_ram_02d9b7b8(uVar16);
          *(undefined4 *)(uVar20 + 0x2d390) = uVar19;
        }
        else {
          _DAT_ram_9c00d70c = (uint)bVar2;
          *(byte *)(uVar20 + 0x2d310) = bVar2;
LAB_ram_02d976c8:
          *(uint *)(uVar20 + 0x2d390) = _DAT_ram_9c00d640;
        }
        *(undefined1 *)(uVar20 + 0x2d394) = 1;
        bVar6 = false;
        *(undefined1 *)(uVar20 + 0x2d3a5) = 1;
        bVar5 = true;
        uVar14 = 0;
        goto LAB_ram_02d9777e;
      }
      if (*(short *)(uVar20 + 0x2d394) == 0) {
LAB_ram_02d971c0:
        if (param_1[1] != param_1[2]) {
          if ((*(int *)(uVar20 + 0x48) + 1U & 0x7f) == *(uint *)(uVar20 + 0x50)) {
            if (*(char *)(uVar20 + 0x2d3f4) == '\0') {
              FUN_ram_02da3130(1,1,param_1);
            }
            if (*(char *)(uVar20 + 0x2d3a9) == '\0') {
              *(char *)(uVar20 + 0x2d3a9) = '\x01';
            }
            goto LAB_ram_02d97772;
          }
          iVar23 = (uint)*(ushort *)(uVar20 + 0x2d26a) - (uint)*(ushort *)(uVar20 + 0x2d268);
          if (iVar23 < 1) {
            iVar23 = iVar23 + 0x1800;
          }
          if (iVar23 < 0xfa) {
            if (*(char *)(uVar20 + 0x2d3f4) == '\0') {
              FUN_ram_02da3130(1,1,param_1);
            }
LAB_ram_02d97332:
            iVar17 = 0x2d3a9;
            if (*(char *)(uVar20 + 0x2d3a9) != '\0') goto LAB_ram_02d97772;
          }
          else {
            uVar14 = FUN_ram_02d84f4e(param_1[4]);
            if (uVar14 < 200) {
              if (*(char *)(uVar20 + 0x2d3f4) == '\0') {
                FUN_ram_02da3130(1,1,param_1);
              }
              if ((((*(int *)(uVar20 + 0x4c) != *(int *)(uVar20 + 0x50)) ||
                   (*(char *)(unaff_gp + -0x1e324) != '\0')) ||
                  (iVar17 = FUN_ram_02d92f3c(), iVar17 != 0)) ||
                 (uVar8 = FUN_ram_02d84f4e(param_1[4]), 199 < uVar8)) goto LAB_ram_02d97332;
              uVar1 = *(undefined2 *)(*(int *)(uVar20 + 0x2d400) + 0x1ce);
              *(undefined2 *)(uVar20 + 0x3e) = *(undefined2 *)(*(int *)(uVar20 + 0x2d400) + 0x1d0);
              *(undefined2 *)(uVar20 + 0x3c) = uVar1;
              *(undefined4 *)(uVar20 + 8) = *(undefined4 *)(uVar20 + 0x2d344);
              FUN_ram_02e6869e("[%s], ----> line = %d VIDEO_FULL(InstId:%d)\n",
                               "H264_DoH264DumpingBySCS",0x1759,uVar16);
              FUN_ram_02e6869e("Reset VBV, video mosaic is expected!\n");
              if (*(char *)(uVar20 + 0x2d2d1) == '\0') {
                uVar19 = FUN_ram_02d9b7b8(uVar16);
                FUN_ram_02d9b7e4(uVar16,uVar19);
                uVar8 = FUN_ram_02d9b7b8(uVar16);
              }
              else {
                _DAT_ram_9c00d660 = _DAT_ram_9c00d640;
                uVar8 = _DAT_ram_9c00d640;
              }
              uVar1 = (undefined2)(uVar8 >> 10);
              *(undefined2 *)(uVar20 + 0x3e) = uVar1;
              *(undefined2 *)(uVar20 + 0x40) = uVar1;
              *(undefined1 *)(uVar20 + 0x2d394) = 0;
              *(undefined1 *)(uVar20 + 0x2d395) = 0;
            }
            else {
              iVar23 = FUN_ram_02dd2d04(uVar20,*(undefined4 *)(uVar20 + 0x2d260));
              if (99 < iVar23) {
                do {
                  uVar14 = *param_1;
                  uVar11 = param_1[1];
                  *(uint *)(uVar20 + 0x2d374) = uVar14;
                  uVar19 = *(undefined4 *)(uVar20 + 0x2d318);
                  if (*(char *)(uVar20 + 0x2d2d1) == '\0') {
                    FUN_ram_02d9b73c(uVar16);
                    FUN_ram_02d9b756(uVar16,*(int *)(unaff_gp + 0x1829c + uVar16 * 0xc) << 10 |
                                            0x40000000,0x200000,
                                     (int)*(short *)(uVar20 + 0x3c) +
                                     *(short *)(uVar20 + 0x3e) * 0x400,
                                     (int)*(short *)(uVar20 + 0x40) << 10);
                    if (*(char *)(uVar20 + 0x2d394) != '\0') {
                      *(int *)(uVar20 + 0x2d38c) =
                           (int)*(short *)(uVar20 + 0x3c) + *(short *)(uVar20 + 0x3e) * 0x400;
                      *(undefined1 *)(uVar20 + 0x2d394) = 0;
                      *(undefined4 *)(uVar20 + 0x2d420) = 0;
                      *(undefined4 *)(uVar20 + 0x2d424) = 0;
                    }
                    FUN_ram_02d9b814(uVar16);
                    FUN_ram_02d9b7fa(uVar16,uVar19);
                    FUN_ram_02d9b7a0(uVar16,4);
                    uVar7 = FUN_ram_02d9b858(uVar16);
                    uVar14 = (uint)uVar7;
                    uVar11 = FUN_ram_02d9b7b8(uVar16);
                    *(short *)(uVar20 + 0x3e) = (short)(uVar11 >> 10);
                    uVar7 = FUN_ram_02d9b7b8(uVar16);
                    *(ushort *)(uVar20 + 0x3c) = uVar7 & 0x3ff;
                    uVar11 = FUN_ram_02d9b7ce(uVar16);
                    uVar19 = FUN_ram_02d9b840(uVar16);
                  }
                  else {
                    _DAT_ram_9c00d6cc = uVar14 >> 10;
                    iVar23 = uVar14 + _DAT_ram_9c00d6cc * -0x400;
                    _DAT_ram_9c00d6c4 = param_1[2] + iVar23;
                    _DAT_ram_9c00d6d0 = (_DAT_ram_9c00d6c4 + 0x3ffU >> 10) + 1;
                    _DAT_ram_9c00d660 = (int)*(short *)(uVar20 + 0x40) << 10;
                    _DAT_ram_9c00d6c8 = uVar11 + iVar23;
                    _DAT_ram_9c00d640 =
                         (int)*(short *)(uVar20 + 0x3c) + *(short *)(uVar20 + 0x3e) * 0x400;
                    if (*(char *)(uVar20 + 0x2d394) != '\0') {
                      *(uint *)(uVar20 + 0x2d38c) = _DAT_ram_9c00d640;
                      *(undefined1 *)(uVar20 + 0x2d394) = 0;
                      *(undefined4 *)(uVar20 + 0x2d420) = 0;
                      *(undefined4 *)(uVar20 + 0x2d424) = 0;
                    }
                    if ((*(byte *)(uVar20 + 0x2d340) >> 2 & 1) != 0) {
                      _DAT_ram_9c00d688 = 0;
                      _DAT_ram_9c00d68c = 0;
                    }
                    _DAT_ram_9c00d70c = (uint)*(byte *)(uVar20 + 0x2d310);
                    _DAT_ram_9c00d700 = 0x25;
                    iVar21 = 0x186a2;
                    do {
                      iVar21 = iVar21 + -1;
                      uVar14 = _DAT_ram_9c00d704 & 0xffff;
                      _DAT_ram_9c00d708 = uVar19;
                      if (iVar21 == 0) {
                        FUN_ram_02d1bfe2(0x6d);
                        FUN_ram_02d1c010(0x6d);
                        FUN_ram_02d93954(param_1[7]);
                        break;
                      }
                    } while ((_DAT_ram_9c00d704 & 1) != 0);
                    *(short *)(uVar20 + 0x3e) = (short)(_DAT_ram_9c00d640 >> 10);
                    uVar19 = _DAT_ram_9c00d708;
                    iVar21 = _DAT_ram_9c00d6c8;
                    *(ushort *)(uVar20 + 0x3c) = (ushort)_DAT_ram_9c00d640 & 0x3ff;
                    uVar11 = iVar21 - iVar23;
                    *(char *)(uVar20 + 0x2d310) = (char)_DAT_ram_9c00d70c;
                  }
                  uVar18 = uVar14 >> 1 & 1;
                  if (uVar18 == 0) {
                    param_1[1] = uVar11;
                    *(undefined4 *)(uVar20 + 0x2d318) = uVar19;
                    if ((uVar14 >> 2 & 1) != 0) {
                      param_1[1] = param_1[2];
                      if (*(char *)(uVar20 + 0x2d3a4) == '\0') {
                        if (*(char *)(uVar20 + 0x2d3f4) == '\0') goto LAB_ram_02d978aa;
                        bVar6 = true;
                        *(uint *)(uVar20 + 0x2d390) = _DAT_ram_9c00d640;
                        *(undefined1 *)(uVar20 + 0x2d394) = 1;
                        uVar14 = 0;
                        bVar5 = false;
                        goto LAB_ram_02d9777e;
                      }
                      if (*(char *)(uVar20 + 0x2d2d1) == '\0') goto LAB_ram_02d976d2;
                      _DAT_ram_9c00d70c = uVar18;
                      *(undefined1 *)(uVar20 + 0x2d310) = 0;
                      goto LAB_ram_02d976c8;
                    }
                    if ((uVar14 >> 3 & 1) == 0) goto LAB_ram_02d978aa;
                    if (*(char *)(uVar20 + 0x2d2d1) != '\0') {
                      _DAT_ram_9c00d640 = 0;
                      _DAT_ram_9c00d660 = 0;
                    }
                    *(undefined2 *)(uVar20 + 0x3e) = 0;
                    *(undefined2 *)(uVar20 + 0x40) = 0;
                    *(undefined2 *)(uVar20 + 0x3c) = 0;
                    *(undefined1 *)(uVar20 + 0x2d394) = 0;
                    *(undefined1 *)(uVar20 + 0x2d395) = 0;
                    *(undefined1 *)(uVar20 + 0x2d396) = 1;
                    *(undefined1 *)(uVar20 + 0x2d397) = 0;
                    goto LAB_ram_02d97772;
                  }
                  if (*(char *)(uVar20 + 0x2d2d1) == '\0') {
                    uVar9 = FUN_ram_02d9b7b8(uVar16);
                    *(undefined4 *)(uVar20 + 0x2d390) = uVar9;
                  }
                  else {
                    _DAT_ram_9c00d70c = 0;
                    *(undefined1 *)(uVar20 + 0x2d310) = 0;
                    *(uint *)(uVar20 + 0x2d390) = _DAT_ram_9c00d640;
                  }
                  *(undefined1 *)(uVar20 + 0x2d394) = 1;
                  iVar23 = *(int *)(uVar20 + 0x2d38c);
                  param_1[1] = uVar11;
                  *(undefined4 *)(uVar20 + 0x2d318) = uVar19;
                  param_1[0xe] = 0;
                  *(int *)(uVar20 + 0x2d370) = iVar23 + 0x40000000 + iVar17 * 0x400;
                  if (*(char *)(uVar20 + 0x2d396) == '\0') goto LAB_ram_02d97778;
                  *(undefined1 *)(uVar20 + 0x2d396) = 0;
                } while( true );
              }
              if (*(char *)(uVar20 + 0x2d3f4) == '\0') {
                FUN_ram_02da3130(1,1,param_1);
              }
              if (*(int *)(uVar20 + 0x4c) != *(int *)(uVar20 + 0x50)) goto LAB_ram_02d97772;
              *(undefined4 *)(uVar20 + 8) = *(undefined4 *)(uVar20 + 0x2d344);
              *(undefined4 *)(uVar20 + 0x2d264) = 0;
              *(undefined4 *)(uVar20 + 0x2d260) = 0;
              *(undefined1 *)(uVar20 + 0x2d394) = 0;
              *(undefined1 *)(uVar20 + 0x2d395) = 0;
            }
            iVar17 = 0x2d396;
          }
          *(undefined1 *)(uVar20 + iVar17) = 1;
          goto LAB_ram_02d97772;
        }
      }
      else {
        if (*(char *)(uVar20 + 0x2d395) == '\0') {
          if ((*(char *)(uVar20 + 0x2d3f4) != '\0') && ((int)param_1[2] <= (int)uVar14))
          goto LAB_ram_02d971c0;
          bVar2 = *(byte *)(*param_1 + uVar14);
          if ((char)bVar2 < '\0') {
            uVar14 = 0xff;
LAB_ram_02d978c4:
            iVar23 = FUN_ram_02d7e44e(param_1,bVar2 | 0x100);
            if (iVar23 == 4) {
              *(undefined1 *)(uVar20 + 0x2d396) = 1;
              uVar19 = 4;
              goto LAB_ram_02d978ac;
            }
          }
          else {
            uVar14 = bVar2 & 0x1f;
            if (0xb < uVar14 - 1) goto LAB_ram_02d978c4;
          }
          if (1 < uVar14 - 10) goto LAB_ram_02d971c0;
          FUN_ram_02d96f1e(param_1);
        }
        uVar11 = *param_1;
        *(uint *)(uVar20 + 0x2d374) = uVar11;
        uVar8 = param_1[1];
        uVar18 = *(uint *)(uVar20 + 0x2d318);
        uVar15 = param_1[2];
        uVar14 = *(uint *)(uVar20 + 0x2d390);
        *(uint *)(uVar20 + 0x2d38c) = uVar14;
        pbVar10 = (byte *)(uVar11 + uVar8);
        *(undefined1 *)(uVar20 + 0x2d394) = 0;
        do {
          uVar11 = uVar15;
          if (uVar8 == uVar15) goto LAB_ram_02d9715e;
          bVar2 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          uVar13 = uVar18 << 8;
          uVar18 = bVar2 | uVar13;
          uVar11 = uVar8 + 1;
          uVar8 = uVar11;
        } while (((uint)bVar2 | uVar13 & 0xffffff) != 1);
        *(undefined1 *)(uVar20 + 0x2d394) = 1;
        *(uint *)(uVar20 + 0x2d390) = *(ushort *)(uVar20 + 0x3c) + uVar11 & 0xff;
LAB_ram_02d9715e:
        param_1[1] = uVar11;
        *(uint *)(uVar20 + 0x2d318) = uVar18;
        if (uVar11 < uVar15) {
          if (*(char *)(uVar20 + 0x2d2d1) != '\0') {
            _DAT_ram_9c00d70c = 0;
            *(undefined1 *)(uVar20 + 0x2d310) = 0;
          }
          *(undefined1 *)(uVar20 + 0x2d394) = 1;
          *(undefined1 *)(uVar20 + 0x2d395) = 0;
          *(short *)(uVar20 + 0x3e) = (short)(uVar14 >> 10);
          *(ushort *)(uVar20 + 0x3c) = (ushort)uVar14 & 0x3ff;
LAB_ram_02d97772:
          uVar19 = 1;
          goto LAB_ram_02d978ac;
        }
        *(undefined1 *)(uVar20 + 0x2d395) = 1;
      }
    }
  }
LAB_ram_02d978aa:
  uVar19 = 0;
LAB_ram_02d978ac:
  if (*(char *)(uVar20 + 0x2d2d1) != '\0') {
    FUN_ram_02d9ba10(uVar16);
  }
  return uVar19;
LAB_ram_02d97778:
  uVar14 = 3;
  bVar5 = false;
  bVar6 = false;
LAB_ram_02d9777e:
  if (*(char *)(uVar20 + 0x2d2d1) != '\0') {
    FUN_ram_02d9ba10(uVar16);
  }
  iVar23 = uVar8 * 0x400;
  uVar16 = *(uint *)(uVar20 + 0x2d38c);
  *(uint *)(uVar20 + 0x2d398) = (uVar16 & 3) << 3;
  uVar11 = *(uint *)(uVar20 + 0x2d390);
  bVar3 = uVar11 <= uVar14;
  if (bVar3) {
    uVar14 = (iVar23 + uVar11) - uVar14;
  }
  else {
    uVar14 = uVar11 - uVar14;
  }
  iVar21 = (int)uVar14 >> 2;
  uVar14 = uVar14 & 3;
  uVar18 = iVar17 << 10 | 0x40000000;
  iVar17 = -uVar14 + 4;
  if (uVar14 == 0) {
    iVar21 = iVar21 + -1;
    iVar17 = 0;
  }
  iVar22 = 0;
  do {
    uVar15 = *(uint *)(uVar18 + iVar21 * 4);
    if (uVar14 != 0) {
      uVar15 = uVar15 & local_50[-uVar14 + 8];
    }
    iVar12 = iVar17;
    do {
      if (uVar15 == 0) {
        bVar4 = false;
        uVar13 = 4;
        if (iVar12 != 0) {
          bVar4 = false;
          uVar13 = uVar14;
        }
      }
      else {
        uVar13 = 0;
        do {
          if ((uVar15 >> (local_50[iVar12 + uVar13] & 0x1f) & 0xff) != 0) {
            bVar4 = true;
            goto LAB_ram_02d97832;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 + iVar12 < 4);
        bVar4 = false;
      }
LAB_ram_02d97832:
      iVar22 = iVar22 + uVar13;
      if (bVar4) goto LAB_ram_02d97846;
      iVar21 = iVar21 + -1;
      iVar12 = 0;
      uVar15 = *(uint *)(uVar18 + iVar21 * 4);
    } while (-1 < iVar21);
    if (bVar3) break;
    bVar3 = true;
    iVar21 = (uVar8 & 0x3fffff) * 0x100 + -1;
  } while( true );
LAB_ram_02d97846:
  iVar17 = 0;
  if (!bVar5) {
    iVar17 = 3;
  }
  if (uVar16 < uVar11) {
    iVar23 = uVar11 - uVar16;
    if ((*(char *)(uVar20 + 0x2d3f4) == '\0') || (!bVar6)) {
      iVar23 = iVar23 - iVar17;
    }
  }
  else {
    iVar23 = iVar23 - uVar16;
    if ((*(char *)(uVar20 + 0x2d3f4) == '\0') || (!bVar6)) {
      iVar23 = ((iVar23 + uVar11) - iVar22) - iVar17;
      goto LAB_ram_02d97882;
    }
    iVar23 = uVar11 + iVar23;
  }
  iVar23 = iVar23 - iVar22;
LAB_ram_02d97882:
  *(int *)(uVar20 + 0x2d39c) = iVar23;
  uVar8 = *(uint *)(uVar20 + 0x2d39c);
  param_1[0xd] = uVar8;
  *(uint *)(uVar20 + 0x2d378) = uVar8;
  *(code **)(uVar20 + 8) = FUN_ram_02d983b2;
  return 1;
}
