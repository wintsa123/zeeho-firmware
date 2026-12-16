// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b9da、FUN_ram_02dd2d04、FUN_ram_02da3130、FUN_ram_02d84f4e、FUN_ram_02d92f3c，使用字符串 "[%s], ----> line = %d VIDEO_FULL "，并访问全局量 LAB_ram_02d9419c，根据条件分支处理。
// 名称：FUN_ram_02d939f4
// 地址：0x2d939f4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d939f4(uint *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int unaff_gp;
  int local_58;
  undefined1 auStack_54 [4];
  uint local_50 [8];

  uVar21 = param_1[7];
  iVar17 = *(int *)(uVar21 + 0x1d0);
  uVar8 = *(uint *)(iVar17 + 0x34);
  iVar9 = *(int *)(iVar17 + 0x30);
  local_50[0] = 0x18;
  local_50[1] = 0x10;
  local_50[2] = 8;
  local_50[3] = 0;
  local_50[4] = 0xffffffff;
  local_50[5] = 0xffffff;
  local_50[6] = 0xffff;
  local_50[7] = 0xff;
  uVar20 = (uint)*(byte *)(iVar17 + 0x2d2cf);
  FUN_ram_02d9b9da(uVar20);
  if (*(char *)(iVar17 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar17 + 0x2d340) >> 4 & 1) != 0) {
      _DAT_ram_9c00ef84 = 0;
      _DAT_ram_9c00efa0 = 0;
    }
  }
  else {
    _DAT_ram_9c00d884 = 0;
    _DAT_ram_9c00d8a0 = 0;
  }
  if (*(char *)(iVar17 + 0x2d2d1) != '\0') {
    _DAT_ram_9c00d714 = 0;
    _DAT_ram_9c00d6c0 = 0x200;
    _DAT_ram_9c00d6bc = 0;
    _DAT_ram_9c00d680 = *(undefined4 *)(unaff_gp + 0x1829c + uVar20 * 0xc);
    _DAT_ram_9c00d684 = 0x800;
  }
  *(undefined1 *)(iVar17 + 0x2d3a7) = 0;
  if ((*(char *)(iVar17 + 0x2d3a5) != '\0') || (param_1[1] == param_1[2])) goto LAB_ram_02d9419c;
  iVar10 = FUN_ram_02dd2d04(iVar17,*(undefined4 *)(iVar17 + 0x2d260));
  if (iVar10 < 100) {
    if (*(char *)(iVar17 + 0x2d3f4) == '\0') {
      FUN_ram_02da3130(1,1,param_1);
    }
  }
  else {
    if ((*(int *)(iVar17 + 0x48) + 1U & 0x7f) == *(uint *)(iVar17 + 0x50)) {
LAB_ram_02d93b3a:
      if (*(char *)(iVar17 + 0x2d3f4) == '\0') {
        FUN_ram_02da3130(1,1,param_1);
      }
LAB_ram_02d93c2a:
      pcVar18 = (char *)(iVar17 + 0x2d3a9);
      if (*pcVar18 != '\0') goto LAB_ram_02d940b6;
      cVar5 = '\x01';
    }
    else {
      iVar10 = (uint)*(ushort *)(iVar17 + 0x2d26a) - (uint)*(ushort *)(iVar17 + 0x2d268);
      if (iVar10 < 1) {
        iVar10 = iVar10 + 0x1800;
      }
      if (iVar10 < 0xfa) goto LAB_ram_02d93b3a;
      uVar11 = FUN_ram_02d84f4e(*(undefined4 *)(uVar21 + 0x1d0));
      if (uVar11 < 200) {
        if (*(char *)(iVar17 + 0x2d3f4) == '\0') {
          FUN_ram_02da3130(1,1,param_1);
        }
        if ((((*(int *)(iVar17 + 0x4c) == *(int *)(iVar17 + 0x50)) &&
             (*(char *)(unaff_gp + -0x1e324) == '\0')) && (iVar9 = FUN_ram_02d92f3c(), iVar9 == 0))
           && (uVar8 = FUN_ram_02d84f4e(param_1[4]), uVar8 < 200)) {
          uVar1 = *(undefined2 *)(*(int *)(iVar17 + 0x2d400) + 0x1ce);
          *(undefined2 *)(iVar17 + 0x3e) = *(undefined2 *)(*(int *)(iVar17 + 0x2d400) + 0x1d0);
          *(undefined2 *)(iVar17 + 0x3c) = uVar1;
          *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(iVar17 + 0x2d344);
          FUN_ram_02e6869e("[%s], ----> line = %d VIDEO_FULL\n","H264_DoH264NaluDumping",0xda7);
          FUN_ram_02e6869e("Reset VBV, video mosaic is expected!\n");
          if (*(char *)(iVar17 + 0x2d2d1) == '\0') {
            uVar19 = FUN_ram_02d9b7b8(uVar20);
            FUN_ram_02d9b7e4(uVar20,uVar19);
            uVar8 = FUN_ram_02d9b7b8(uVar20);
          }
          else {
            _DAT_ram_9c00d660 = _DAT_ram_9c00d640;
            uVar8 = _DAT_ram_9c00d640;
          }
          uVar1 = (undefined2)(uVar8 >> 10);
          *(undefined2 *)(iVar17 + 0x3e) = uVar1;
          *(undefined2 *)(iVar17 + 0x40) = uVar1;
          goto LAB_ram_02d940b6;
        }
        goto LAB_ram_02d93c2a;
      }
      if ((*(uint *)(iVar17 + 0x2d394) & 0xff00ff) != 0) {
        FUN_ram_02d848c4(param_1);
      }
      if (param_1 == (uint *)0x0) {
        bVar2 = *(byte *)(unaff_gp + -0x1e360);
      }
      else {
        bVar2 = *(byte *)((int)param_1 + 0x3d);
      }
      if ((((bVar2 ^ 8) >> 3 & 1) != 0) &&
         (FUN_ram_02d7f3a0(param_1[7],&local_58,auStack_54), local_58 - 2U < 2)) {
        FUN_ram_02e6869e("[H264] # SERR...\n");
LAB_ram_02d9419c:
        uVar19 = 0;
        goto LAB_ram_02d9419e;
      }
      if (*(char *)(iVar17 + 0x2d3a5) != '\0') goto LAB_ram_02d9419c;
      uVar16 = param_1[1];
      uVar11 = param_1[2];
      if ((*(char *)(iVar17 + 0x2d3a4) != '\0') && (uVar16 == uVar11)) {
        cVar5 = *(char *)(iVar17 + 0x2d2d1);
        uVar21 = _DAT_ram_9c00d640;
joined_r0x02d93cc2:
        _DAT_ram_9c00d640 = uVar21;
        if (cVar5 == '\0') {
          uVar21 = FUN_ram_02d9b7b8(uVar20);
        }
        else {
          _DAT_ram_9c00d70c = 0;
        }
        *(uint *)(iVar17 + 0x2d390) = uVar21;
        *(undefined1 *)(iVar17 + 0x2d394) = 1;
        *(undefined1 *)(iVar17 + 0x2d3a5) = 1;
LAB_ram_02d940ba:
        FUN_ram_02d9ba10(uVar20);
        uVar16 = *(uint *)(iVar17 + 0x2d38c);
        *(uint *)(iVar17 + 0x2d398) = (uVar16 & 3) << 3;
        uVar20 = *(uint *)(iVar17 + 0x2d390);
        uVar21 = uVar20 & 3;
        uVar11 = iVar9 << 10 | 0x40000000;
        iVar9 = (int)uVar20 >> 2;
        if (uVar21 == 0) {
          iVar9 = iVar9 + -1;
        }
        iVar10 = -uVar21 + 4;
        bVar3 = false;
        if (uVar21 == 0) {
          iVar10 = 0;
        }
        iVar23 = 0;
        do {
          uVar15 = *(uint *)(uVar11 + iVar9 * 4);
          if (uVar21 != 0) {
            uVar15 = uVar15 & local_50[-uVar21 + 8];
          }
          iVar12 = iVar10;
          do {
            if (uVar15 == 0) {
              bVar4 = false;
              uVar14 = 4;
              if (iVar12 != 0) {
                bVar4 = false;
                uVar14 = uVar21;
              }
            }
            else {
              uVar14 = 0;
              do {
                if ((uVar15 >> (local_50[iVar12 + uVar14] & 0x1f) & 0xff) != 0) {
                  bVar4 = true;
                  goto LAB_ram_02d94150;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 + iVar12 < 4);
              bVar4 = false;
            }
LAB_ram_02d94150:
            iVar23 = iVar23 + uVar14;
            if (bVar4) goto LAB_ram_02d94164;
            iVar9 = iVar9 + -1;
            iVar12 = 0;
            uVar15 = *(uint *)(uVar11 + iVar9 * 4);
          } while (-1 < iVar9);
          if (bVar3) {
LAB_ram_02d94164:
            if (uVar16 < uVar20) {
              iVar9 = -uVar16;
            }
            else {
              iVar9 = uVar8 * 0x400 - uVar16;
            }
            *(uint *)(iVar17 + 0x2d39c) = (uVar20 + iVar9) - iVar23;
            uVar8 = *(uint *)(iVar17 + 0x2d39c);
            param_1[0xd] = uVar8;
            *(uint *)(iVar17 + 0x2d378) = uVar8;
            *(code **)(iVar17 + 8) = FUN_ram_02d983b2;
            return 1;
          }
          bVar3 = true;
          iVar9 = (uVar8 & 0x3fffff) * 0x100 + -1;
        } while( true );
      }
      uVar15 = *param_1;
      *(uint *)(iVar17 + 0x2d374) = uVar15;
      if (*(uint *)(iVar17 + 0x2d3e0) <= *(uint *)(iVar17 + 0x2d3e4)) goto LAB_ram_02d9419c;
      uVar14 = *(uint *)(iVar17 + 0x2d3e0) - *(uint *)(iVar17 + 0x2d3e4);
      bVar3 = uVar14 <= uVar11 - uVar16;
      if (bVar3) {
        uVar11 = uVar14 + uVar16;
      }
      if (*(char *)(iVar17 + 0x2d2d1) == '\0') {
        FUN_ram_02d9b73c(uVar20,uVar15,uVar11,uVar16);
        FUN_ram_02d9b756(uVar20,*(int *)(unaff_gp + 0x1829c + uVar20 * 0xc) << 10 | 0x40000000,
                         0x200000,(int)*(short *)(iVar17 + 0x3c) + *(short *)(iVar17 + 0x3e) * 0x400
                         ,(int)*(short *)(iVar17 + 0x40) << 10);
        if (*(char *)(iVar17 + 0x2d394) != '\0') {
          *(int *)(iVar17 + 0x2d38c) =
               (int)*(short *)(iVar17 + 0x3c) + *(short *)(iVar17 + 0x3e) * 0x400;
          *(undefined1 *)(iVar17 + 0x2d394) = 0;
          *(undefined4 *)(iVar17 + 0x2d420) = 0;
          *(undefined4 *)(iVar17 + 0x2d424) = 0;
        }
        FUN_ram_02d9b814(uVar20);
        FUN_ram_02d9b7a0(uVar20,4);
        uVar6 = FUN_ram_02d9b858(uVar20);
        uVar21 = FUN_ram_02d9b7b8(uVar20);
        *(short *)(iVar17 + 0x3e) = (short)(uVar21 >> 10);
        uVar7 = FUN_ram_02d9b7b8(uVar20);
        *(ushort *)(iVar17 + 0x3c) = uVar7 & 0x3ff;
        uVar22 = FUN_ram_02d9b7ce(uVar20);
        uVar19 = FUN_ram_02d9b840(uVar20);
        uVar14 = (uint)(uVar6 >> 3);
        uVar21 = (uint)(uVar6 >> 2);
        uVar15 = (uint)(uVar6 >> 1);
      }
      else {
        _DAT_ram_9c00d6cc = uVar15 >> 10;
        iVar10 = uVar15 + _DAT_ram_9c00d6cc * -0x400;
        _DAT_ram_9c00d6c4 = uVar11 + iVar10;
        _DAT_ram_9c00d6d0 = (_DAT_ram_9c00d6c4 + 0x3ffU >> 10) + 1;
        _DAT_ram_9c00d6c8 = iVar10 + uVar16;
        _DAT_ram_9c00d660 = (int)*(short *)(iVar17 + 0x40) << 10;
        _DAT_ram_9c00d640 = (int)*(short *)(iVar17 + 0x3c) + *(short *)(iVar17 + 0x3e) * 0x400;
        if (*(char *)(iVar17 + 0x2d394) != '\0') {
          *(uint *)(iVar17 + 0x2d38c) = _DAT_ram_9c00d640;
          *(undefined1 *)(iVar17 + 0x2d394) = 0;
          *(undefined4 *)(iVar17 + 0x2d420) = 0;
          *(undefined4 *)(iVar17 + 0x2d424) = 0;
        }
        _DAT_ram_9c00d700 = 0x25;
        if ((*(byte *)(iVar17 + 0x2d340) >> 2 & 1) != 0) {
          _DAT_ram_9c00d688 = 0;
          _DAT_ram_9c00d68c = 0;
        }
        iVar23 = 0x186a2;
        do {
          iVar23 = iVar23 + -1;
          uVar15 = _DAT_ram_9c00d704 & 0xffff;
          _DAT_ram_9c00d708 = *(undefined4 *)(iVar17 + 0x2d318);
          if (iVar23 == 0) {
            FUN_ram_02d1bfe2(0x6d);
            FUN_ram_02d1c010(0x6d);
            FUN_ram_02d93954(uVar21);
            return 1;
          }
        } while ((_DAT_ram_9c00d704 & 1) != 0);
        *(short *)(iVar17 + 0x3e) = (short)(_DAT_ram_9c00d640 >> 10);
        iVar23 = _DAT_ram_9c00d6c8;
        *(ushort *)(iVar17 + 0x3c) = (ushort)_DAT_ram_9c00d640 & 0x3ff;
        uVar22 = iVar23 - iVar10;
        uVar14 = uVar15 >> 3;
        uVar21 = uVar15 >> 2;
        uVar15 = uVar15 >> 1;
        uVar19 = _DAT_ram_9c00d708;
      }
      if ((uVar15 & 1) != 0) {
        if (*(char *)(iVar17 + 0x2d2d0) == '\0') {
          if (((*(byte *)(iVar17 + 0x2d340) >> 4 & 1) != 0) && ((_DAT_ram_9c00efa0 & 1) != 0)) {
            _DAT_ram_9c00ef84 = 0;
            _DAT_ram_9c00efa0 = 0;
          }
        }
        else if ((_DAT_ram_9c00d8a0 & 1) != 0) {
          _DAT_ram_9c00d884 = 0;
          _DAT_ram_9c00d8a0 = 0;
        }
        uVar1 = *(undefined2 *)(*(int *)(iVar17 + 0x2d400) + 0x1ce);
        *(undefined2 *)(iVar17 + 0x3e) = *(undefined2 *)(*(int *)(iVar17 + 0x2d400) + 0x1d0);
        *(undefined2 *)(iVar17 + 0x3c) = uVar1;
        *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(iVar17 + 0x2d344);
        goto LAB_ram_02d9419c;
      }
      param_1[1] = uVar22;
      *(undefined4 *)(iVar17 + 0x2d318) = uVar19;
      if ((uVar21 & 1) != 0) {
        param_1[1] = uVar11;
        if (*(char *)(iVar17 + 0x2d3a4) != '\0') {
          cVar5 = *(char *)(iVar17 + 0x2d2d1);
          uVar21 = _DAT_ram_9c00d640;
          goto joined_r0x02d93cc2;
        }
        piVar13 = (int *)(iVar17 + 0x2d3e4);
        if (bVar3) {
          *piVar13 = 0;
          *(undefined4 *)(iVar17 + 0x2d318) = 0xffffffff;
          if (*(char *)(iVar17 + 0x2d2d1) == '\0') {
            uVar21 = FUN_ram_02d9b7b8(uVar20);
          }
          else {
            _DAT_ram_9c00d70c = 0;
            uVar21 = _DAT_ram_9c00d640;
          }
          *(uint *)(iVar17 + 0x2d390) = uVar21;
          *(undefined1 *)(iVar17 + 0x2d394) = 1;
          param_1[1] = uVar22;
          iVar10 = *(int *)(iVar17 + 0x2d38c);
          param_1[0xe] = 0;
          *(uint *)(iVar17 + 0x2d370) = (iVar9 << 10 | 0x40000000U) + iVar10;
          goto LAB_ram_02d940ba;
        }
        *piVar13 = (*piVar13 - uVar16) + uVar22;
        goto LAB_ram_02d9419c;
      }
      if ((uVar14 & 1) == 0) goto LAB_ram_02d9419c;
      if (*(char *)(iVar17 + 0x2d2d1) == '\0') {
        FUN_ram_02d9b7e4(uVar20);
      }
      else {
        _DAT_ram_9c00d640 = 0;
        _DAT_ram_9c00d660 = 0;
      }
      cVar5 = '\0';
      *(undefined2 *)(iVar17 + 0x3e) = 0;
      *(undefined2 *)(iVar17 + 0x40) = 0;
      *(undefined2 *)(iVar17 + 0x3c) = 0;
      *(undefined1 *)(iVar17 + 0x2d394) = 0;
      *(undefined1 *)(iVar17 + 0x2d395) = 0;
      *(undefined1 *)(iVar17 + 0x2d396) = 1;
      pcVar18 = (char *)(iVar17 + 0x2d397);
    }
    *pcVar18 = cVar5;
  }
LAB_ram_02d940b6:
  uVar19 = 1;
LAB_ram_02d9419e:
  FUN_ram_02d9ba10(uVar20);
  return uVar19;
}
