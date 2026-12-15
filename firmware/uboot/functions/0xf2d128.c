// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f2212c、FUN_00f2b95c、FUN_00f2b8e0、FUN_00f05c20、FUN_00f58d88，使用字符串 "panel_part"，并访问全局量 DAT_00f97aa4，按多分支选择处理路径。
// 名称：FUN_00f2d128
// 地址：0xf2d128
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f2d128(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_r2;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined1 uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  byte local_6d;
  int local_6c;
  uint local_68;
  uint local_64;
  char local_60 [64];

  local_6c = 0;
  _DAT_00f97aa0 = FUN_00f2212c();
  if (_DAT_00f97aa0 == 0) {
    return 1;
  }
  (**(code **)(_DAT_00f97aa0 + 0x440))(1);
  iVar3 = FUN_00f2b95c(&local_6c);
  if (iVar3 != 0) {
    local_6c = 0;
  }
  if (local_6c != 0) {
    bVar9 = *(byte *)(local_6c + 4);
    if ((bVar9 & 1) == 0) {
      local_6d = bVar9 & 1;
      local_68 = bVar9 & 1;
      iVar3 = FUN_00f2b8e0();
      if (_DAT_00f97aa0 == 0) {
        iVar3 = -1;
      }
      else {
        FUN_00f2b95c(&local_68);
        uVar1 = local_68;
        if ((local_68 == _DAT_00f97a98) && (local_68 != 0)) {
          if (DAT_00f97aa4 != '\x01') {
            DAT_00f97aa4 = '\x01';
            iVar4 = FUN_00f05c20("panel_part",&local_64);
            if (iVar4 == 0) {
              bVar9 = *(byte *)(uVar1 + 4) & 7 | (byte)((local_64 & 0x1f) << 3);
            }
            else {
              bVar9 = *(byte *)(uVar1 + 4) & 7 | (byte)((bVar9 & 1) << 3);
            }
            *(byte *)(uVar1 + 4) = bVar9;
            iVar4 = FUN_00f05c20("pullLow_DataPin",&local_64);
            if (iVar4 == 0) {
              bVar9 = *(byte *)(uVar1 + 4) & 0xfb | (byte)((local_64 & 1) << 2);
            }
            else {
              bVar9 = *(byte *)(uVar1 + 4) & 0xfb;
            }
            *(byte *)(uVar1 + 4) = bVar9;
            if ((*(byte *)(uVar1 + 4) & 2) != 0) {
              iVar4 = FUN_00f05c20("backlight_mode",&local_64);
              uVar12 = extraout_r2;
              if (iVar4 == 0) {
                uVar12 = local_64;
              }
              if (iVar4 == 0) {
                bVar9 = *(byte *)(uVar1 + 5) & 0xf | (byte)((uVar12 & 0xf) << 4);
              }
              else {
                bVar9 = *(byte *)(uVar1 + 5) & 0xf;
              }
              *(byte *)(uVar1 + 5) = bVar9;
              iVar4 = FUN_00f05c20("backlight_sel",&local_64);
              if (iVar4 == 0) {
                uVar12 = local_64;
              }
              else {
                uVar12 = 0;
              }
              *(char *)(uVar1 + 6) = (char)uVar12;
              iVar4 = FUN_00f05c20("pwm_default",&local_64);
              if (iVar4 == 0) {
                uVar12 = local_64;
              }
              else {
                uVar12 = 0;
              }
              *(char *)(uVar1 + 7) = (char)uVar12;
              iVar4 = FUN_00f05c20("pwm_min",&local_64);
              if (iVar4 == 0) {
                uVar12 = local_64;
              }
              else {
                uVar12 = 0;
              }
              *(char *)(uVar1 + 8) = (char)uVar12;
              iVar4 = FUN_00f05c20("pwm_max",&local_64);
              if (iVar4 == 0) {
                uVar10 = (undefined1)local_64;
              }
              else {
                uVar10 = 0;
              }
              *(undefined1 *)(uVar1 + 9) = uVar10;
              iVar4 = 0;
              uVar12 = uVar1;
              do {
                iVar5 = FUN_00f58d88(local_60,"pwm_dd_%d_en",iVar4);
                if ((iVar5 < 0) || (iVar5 = FUN_00f05c20(local_60,&local_64), iVar5 != 0)) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = local_64;
                }
                *(char *)(uVar12 + 0x30) = (char)uVar7;
                iVar5 = FUN_00f58d88(local_60,"pwm_dd_%d_freq",iVar4);
                iVar14 = iVar4 + 0xc;
                if ((iVar5 < 0) || (iVar5 = FUN_00f05c20(local_60,&local_64), iVar5 != 0)) {
                  iVar5 = uVar1 + iVar14 * 4;
                  uVar10 = 0;
                  *(undefined1 *)(iVar5 + 2) = 0;
                }
                else {
                  iVar5 = uVar1 + iVar14 * 4;
                  *(char *)(iVar5 + 2) = (char)local_64;
                  uVar10 = (undefined1)(local_64 >> 8);
                }
                *(undefined1 *)(iVar5 + 3) = uVar10;
                iVar5 = iVar4 + 1;
                (**(code **)(_DAT_00f97aa0 + 0x5a0))
                          (iVar4,*(undefined1 *)(uVar12 + 0x30),
                           *(undefined2 *)(uVar1 + iVar14 * 4 + 2));
                iVar4 = iVar5;
                uVar12 = uVar12 + 4;
              } while (iVar5 != 4);
              uVar12 = uVar1;
              uVar7 = 0;
              do {
                iVar4 = FUN_00f58d88(local_60,"pwm_%d_en",uVar7);
                if (iVar4 < 0) {
LAB_00f2d3c0:
                  uVar10 = 0;
                }
                else {
                  iVar4 = FUN_00f05c20(local_60,&local_64);
                  uVar10 = (undefined1)local_64;
                  if (iVar4 != 0) goto LAB_00f2d3c0;
                }
                *(undefined1 *)(uVar12 + 0x40) = uVar10;
                iVar4 = FUN_00f58d88(local_60,"pwm_%d_bypass",uVar7);
                if (iVar4 < 0) {
LAB_00f2d3fc:
                  uVar10 = 0;
                }
                else {
                  iVar4 = FUN_00f05c20(local_60,&local_64);
                  uVar10 = (undefined1)local_64;
                  if (iVar4 != 0) goto LAB_00f2d3fc;
                }
                *(undefined1 *)(uVar12 + 0x41) = uVar10;
                iVar4 = FUN_00f58d88(local_60,"pwm_%d_dd_sel",uVar7);
                if (iVar4 < 0) {
LAB_00f2d438:
                  uVar10 = 0;
                }
                else {
                  iVar4 = FUN_00f05c20(local_60,&local_64);
                  uVar10 = (undefined1)local_64;
                  if (iVar4 != 0) goto LAB_00f2d438;
                }
                *(undefined1 *)(uVar12 + 0x42) = uVar10;
                iVar4 = FUN_00f58d88(local_60,"pwm_%d_duty",uVar7);
                if ((iVar4 < 0) || (iVar4 = FUN_00f05c20(local_60,&local_64), iVar4 != 0)) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = (undefined1)local_64;
                }
                *(undefined1 *)(uVar12 + 0x43) = uVar10;
                (**(code **)(_DAT_00f97aa0 + 0x5a8))
                          (uVar7,*(undefined1 *)(uVar12 + 0x43),*(undefined1 *)(uVar12 + 0x42));
                if ((*(byte *)(uVar1 + 5) >> 4 == 1) &&
                   ((uint)*(byte *)(uVar1 + 6) == (uVar7 & 0xff))) {
                  (**(code **)(_DAT_00f97aa0 + 0x5a8))(uVar7,*(undefined1 *)(uVar1 + 7));
                  uVar10 = 0;
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x590);
                }
                else {
                  (**(code **)(_DAT_00f97aa0 + 0x5a8))
                            (uVar7,*(undefined1 *)(uVar12 + 0x43),*(undefined1 *)(uVar12 + 0x42));
                  uVar10 = *(undefined1 *)(uVar12 + 0x40);
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x590);
                }
                uVar13 = uVar7 + 1;
                (*pcVar11)(uVar7,uVar10,*(undefined1 *)(uVar12 + 0x41));
                uVar12 = uVar12 + 4;
                uVar7 = uVar13;
              } while (uVar13 != 4);
              iVar4 = 0;
              uVar12 = uVar1;
              do {
                iVar14 = iVar4 + 8;
                iVar5 = FUN_00f58d88(local_60,"power_%d_en",iVar4);
                if ((iVar5 < 0) || (iVar5 = FUN_00f05c20(local_60,&local_64), iVar5 != 0)) {
                  iVar5 = uVar1 + iVar14 * 2;
                  bVar9 = *(byte *)(iVar5 + 1) | 0xf;
                }
                else {
                  iVar5 = uVar1 + iVar14 * 2;
                  bVar9 = *(byte *)(iVar5 + 1) & 0xf0 | (byte)local_64 & 0xf;
                }
                *(byte *)(iVar5 + 1) = bVar9;
                if ((*(byte *)(uVar1 + iVar14 * 2 + 1) & 0xf) < 3) {
                  iVar5 = FUN_00f58d88(local_60,"power_%d_pin",iVar4);
                  if (iVar5 < 0) {
LAB_00f2d5bc:
                    uVar10 = 0;
                  }
                  else {
                    iVar5 = FUN_00f05c20(local_60,&local_64);
                    uVar10 = (undefined1)local_64;
                    if (iVar5 != 0) goto LAB_00f2d5bc;
                  }
                  *(undefined1 *)(uVar12 + 0x10) = uVar10;
                  iVar5 = FUN_00f58d88(local_60,"power_%d_pot",iVar4);
                  if ((iVar5 < 0) || (iVar5 = FUN_00f05c20(local_60,&local_64), iVar5 != 0)) {
                    iVar5 = uVar1 + iVar14 * 2;
                    bVar9 = *(byte *)(iVar5 + 1) & 0xef;
                  }
                  else {
                    iVar5 = uVar1 + iVar14 * 2;
                    bVar9 = *(byte *)(iVar5 + 1) & 0xef | (byte)((local_64 & 1) << 4);
                  }
                  *(byte *)(iVar5 + 1) = bVar9;
                  if (*(char *)(uVar12 + 0x10) != '\0') {
                    uVar7 = (uint)*(byte *)(uVar1 + iVar14 * 2 + 1);
                    FUN_00f2ba80(uVar7 & 0xf,*(char *)(uVar12 + 0x10),(uVar7 & 0x1f) >> 4);
                  }
                }
                iVar4 = iVar4 + 1;
                uVar12 = uVar12 + 2;
              } while (iVar4 != 0x10);
            }
          }
          if ((((local_68 != 0) && (uVar1 = (uint)(*(byte *)(local_68 + 4) >> 3), uVar1 < 0x1e)) &&
              (iVar4 = uVar1 * 0x5e4 + local_68 + 0x60, iVar4 != 0)) &&
             (iVar5 = FUN_00f57e6c(iVar4,"PANEL",5), iVar5 == 0)) {
            iVar5 = FUN_00f2213c();
            if ((iVar5 != 0) && (*(char *)(iVar4 + 0x40) == '\x05')) {
              *(undefined1 *)(iVar4 + 0x40) = 0;
              FUN_00f19ce4("[TCON][%s:%d] IC unsupport LVDS panel.\n","_panel_probe",0x6ae);
            }
            if (iVar3 == 0) {
              (**(code **)(_DAT_00f97aa0 + 0x23c))(&local_6d);
            }
            (**(code **)(_DAT_00f97aa0 + 0xe8))
                      (*(undefined2 *)(iVar4 + 0x48),*(undefined2 *)(iVar4 + 0x50),
                       *(undefined2 *)(iVar4 + 0x4a),*(undefined2 *)(iVar4 + 0x52));
            (**(code **)(_DAT_00f97aa0 + 0xf4))
                      (*(undefined2 *)(iVar4 + 0x4c),*(undefined2 *)(iVar4 + 0x4e));
            (**(code **)(_DAT_00f97aa0 + 0xfc))
                      (*(undefined2 *)(iVar4 + 0x54),*(undefined2 *)(iVar4 + 0x56));
            (**(code **)(_DAT_00f97aa0 + 0x18c))((*(byte *)(iVar4 + 0x42) & 0x3f) >> 4);
            (**(code **)(_DAT_00f97aa0 + 0x194))(*(byte *)(iVar4 + 0x42) >> 6);
            (**(code **)(_DAT_00f97aa0 + 0x114))(*(undefined1 *)(iVar4 + 0x40));
            (**(code **)(_DAT_00f97aa0 + 0x11c))(*(undefined1 *)(iVar4 + 0x69));
            (**(code **)(_DAT_00f97aa0 + 0x104))(0);
            (**(code **)(_DAT_00f97aa0 + 0x1c0))(*(byte *)(iVar4 + 0x43) & 1);
            (**(code **)(_DAT_00f97aa0 + 0x1c8))((*(byte *)(iVar4 + 0x43) & 7) >> 1);
            (**(code **)(_DAT_00f97aa0 + 300))
                      (0,*(byte *)(iVar4 + 0x6c) >> 4,*(undefined1 *)(iVar4 + 0x6d),
                       *(undefined1 *)(iVar4 + 0x6e),*(undefined1 *)(iVar4 + 0x6f));
            (**(code **)(_DAT_00f97aa0 + 300))
                      (1,*(byte *)(iVar4 + 0x80) >> 4,*(undefined1 *)(iVar4 + 0x81),
                       *(undefined1 *)(iVar4 + 0x82),*(undefined1 *)(iVar4 + 0x83));
            (**(code **)(_DAT_00f97aa0 + 0x124))
                      (0,*(byte *)(iVar4 + 0x6c) & 0xf,*(undefined4 *)(iVar4 + 0x70),
                       *(undefined4 *)(iVar4 + 0x74),*(undefined4 *)(iVar4 + 0x78),
                       *(undefined4 *)(iVar4 + 0x7c));
            (**(code **)(_DAT_00f97aa0 + 0x124))
                      (1,*(byte *)(iVar4 + 0x80) & 0xf,*(undefined4 *)(iVar4 + 0x84),
                       *(undefined4 *)(iVar4 + 0x88),*(undefined4 *)(iVar4 + 0x8c),
                       *(undefined4 *)(iVar4 + 0x90));
            (**(code **)(_DAT_00f97aa0 + 0x1ac))
                      (0,*(undefined1 *)(iVar4 + 0x94),*(undefined1 *)(iVar4 + 0x95),
                       *(undefined4 *)(iVar4 + 0x98),*(undefined4 *)(iVar4 + 0x9c));
            (**(code **)(_DAT_00f97aa0 + 0x1ac))
                      (1,*(undefined1 *)(iVar4 + 0xa0),*(undefined1 *)(iVar4 + 0xa1),
                       *(undefined4 *)(iVar4 + 0xa4),*(undefined4 *)(iVar4 + 0xa8));
            if (*(char *)(iVar4 + 0x40) == '\x06') {
              (**(code **)(_DAT_00f97aa0 + 0x1b8))
                        (*(undefined1 *)(iVar4 + 0xac),*(undefined4 *)(iVar4 + 0xb0),
                         *(undefined4 *)(iVar4 + 0xb4));
              (**(code **)(_DAT_00f97aa0 + 0x1d0))
                        (*(undefined2 *)(iVar4 + 0xec),*(undefined2 *)(iVar4 + 0xee),
                         *(undefined2 *)(iVar4 + 0xf0),*(undefined2 *)(iVar4 + 0xf2),
                         *(undefined2 *)(iVar4 + 0xf4));
              (**(code **)(_DAT_00f97aa0 + 0x1d8))
                        (*(undefined2 *)(iVar4 + 0xf6),*(undefined2 *)(iVar4 + 0xf8),
                         *(undefined2 *)(iVar4 + 0xfa),*(undefined2 *)(iVar4 + 0xfc),
                         *(undefined2 *)(iVar4 + 0xfe));
            }
            else if (*(char *)(iVar4 + 0x40) == '\x05') {
              (**(code **)(_DAT_00f97aa0 + 0x134))(*(undefined1 *)(iVar4 + 0xec));
            }
            (**(code **)(_DAT_00f97aa0 + 0x13c))
                      (*(undefined2 *)(iVar4 + 0x58),*(undefined2 *)(iVar4 + 0x5a));
            (**(code **)(_DAT_00f97aa0 + 0x154))(*(byte *)(iVar4 + 0x42) & 1);
            (**(code **)(_DAT_00f97aa0 + 0x15c))((*(byte *)(iVar4 + 0x42) & 3) >> 1);
            (**(code **)(_DAT_00f97aa0 + 0x164))((*(byte *)(iVar4 + 0x42) & 7) >> 2);
            (**(code **)(_DAT_00f97aa0 + 0x16c))((*(byte *)(iVar4 + 0x42) & 0xf) >> 3);
            bVar15 = *(char *)(iVar4 + 0x16c) != '\x01';
            if (bVar15) {
              uVar10 = 0;
            }
            else {
              uVar10 = *(undefined1 *)(iVar4 + 0x16d);
            }
            (**(code **)(_DAT_00f97aa0 + 0x144))(!bVar15,uVar10);
            if (*(char *)(iVar4 + 0x178) != '\0') {
              if (*(char *)(iVar4 + 0x40) == '\x06') {
                FUN_00f2ce90(iVar4 + 0x178);
              }
              else {
                (**(code **)(_DAT_00f97aa0 + 0xbb0))();
              }
            }
            (**(code **)(_DAT_00f97aa0 + 0x3dc))(*(undefined1 *)(iVar4 + 0x6b));
            if (local_6d == 0) {
              (**(code **)(_DAT_00f97aa0 + 0x290))(1);
              (**(code **)(_DAT_00f97aa0 + 0x238))(1);
              (**(code **)(_DAT_00f97aa0 + 0x228))(1);
              (**(code **)(_DAT_00f97aa0 + 0x220))(0);
              (**(code **)(_DAT_00f97aa0 + 0x3a4))(0);
              (**(code **)(_DAT_00f97aa0 + 0x1f8))(*(undefined1 *)(iVar4 + 0x5c));
              if (*(char *)(iVar4 + 0x5c) == '\x01') {
                (**(code **)(_DAT_00f97aa0 + 0x210))(*(undefined1 *)(iVar4 + 0x5d));
                (**(code **)(_DAT_00f97aa0 + 0x208))(*(undefined1 *)(iVar4 + 0x5e));
                uVar10 = *(undefined1 *)(iVar4 + 0x5f);
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x200);
              }
              else {
                (**(code **)(_DAT_00f97aa0 + 0x210))(0);
                (**(code **)(_DAT_00f97aa0 + 0x208))(0);
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x200);
                uVar10 = 0;
              }
              (*pcVar11)(uVar10);
              if (*(byte *)(iVar4 + 0x68) - 1 < 2) {
                (**(code **)(_DAT_00f97aa0 + 0x418))(0);
                uVar10 = *(undefined1 *)(iVar4 + 0x68);
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x260);
              }
              else if (*(byte *)(iVar4 + 0x68) - 3 < 2) {
                (**(code **)(_DAT_00f97aa0 + 0x260))();
                (**(code **)(_DAT_00f97aa0 + 0x3f8))((*(byte *)(iVar4 + 0x66) & 0x3f) >> 4);
                (**(code **)(_DAT_00f97aa0 + 0x400))((*(byte *)(iVar4 + 0x66) & 7) >> 2);
                (**(code **)(_DAT_00f97aa0 + 0x408))((*(byte *)(iVar4 + 0x66) & 3) >> 1);
                (**(code **)(_DAT_00f97aa0 + 0x410))(*(byte *)(iVar4 + 0x66) & 1);
                (**(code **)(_DAT_00f97aa0 + 0x430))(1);
                (**(code **)(_DAT_00f97aa0 + 0x428))(*(char *)(iVar4 + 0x68) + -3);
                uVar10 = 1;
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x418);
              }
              else {
                (**(code **)(_DAT_00f97aa0 + 0x260))(0);
                uVar10 = 0;
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x418);
              }
              (*pcVar11)(uVar10);
              if (*(char *)(iVar4 + 0x40) == '\x05') {
                uVar10 = 0;
              }
              else {
                uVar10 = *(undefined1 *)(iVar4 + 0x69);
              }
              FUN_00f2bb20((*(byte *)(local_68 + 4) & 7) >> 2,*(char *)(iVar4 + 0x40),
                           *(undefined1 *)(iVar4 + 0x5c),uVar10,*(undefined1 *)(iVar4 + 0x110));
              cVar2 = *(char *)(iVar4 + 0x40);
              if (cVar2 == '\0') {
                (**(code **)(_DAT_00f97aa0 + 0x218))(*(undefined1 *)(iVar4 + 0x6a));
                (**(code **)(_DAT_00f97aa0 + 0x2a0))(*(undefined1 *)(iVar4 + 0xe4));
                (**(code **)(_DAT_00f97aa0 + 0x2d8))(*(undefined1 *)(iVar4 + 0xe7));
                (**(code **)(_DAT_00f97aa0 + 0x2c0))(*(undefined1 *)(iVar4 + 0xe5));
                uVar10 = *(undefined1 *)(iVar4 + 0xe6);
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x2c8);
LAB_00f2dee8:
                (*pcVar11)(uVar10);
              }
              else {
                if (cVar2 == '\x03') {
                  (**(code **)(_DAT_00f97aa0 + 0x3a4))(1);
                  (**(code **)(_DAT_00f97aa0 + 0x3d4))(1);
                  (**(code **)(_DAT_00f97aa0 + 0x358))
                            (*(byte *)(iVar4 + 0x6a) >> 4,*(byte *)(iVar4 + 0x6a) & 0xf);
                  (**(code **)(_DAT_00f97aa0 + 0x360))(*(undefined1 *)(iVar4 + 0x67));
                  cVar2 = *(char *)(iVar4 + 0x6b);
                  if ((cVar2 == '\x03') || (cVar2 == '\x02')) {
                    (**(code **)(_DAT_00f97aa0 + 0x3cc))(cVar2);
                    (**(code **)(_DAT_00f97aa0 + 0x3c4))(cVar2);
                  }
                  (**(code **)(_DAT_00f97aa0 + 0x2a0))(*(undefined1 *)(iVar4 + 0xe4));
                  (**(code **)(_DAT_00f97aa0 + 0x3b4))(*(undefined1 *)(iVar4 + 0xe6));
                  uVar10 = *(undefined1 *)(iVar4 + 0xe5);
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x3bc);
                  goto LAB_00f2dee8;
                }
                if (cVar2 == '\x05') {
                  (**(code **)(_DAT_00f97aa0 + 0x44))(1);
                  (**(code **)(_DAT_00f97aa0 + 0x218))(*(undefined1 *)(iVar4 + 0x6a));
                  (**(code **)(_DAT_00f97aa0 + 0x28))(*(undefined1 *)(iVar4 + 0xe4));
                  (**(code **)(_DAT_00f97aa0 + 0x7e4))(*(undefined1 *)(iVar4 + 0xe7));
                  (**(code **)(_DAT_00f97aa0 + 0x7f4))(*(undefined1 *)(iVar4 + 0xe6));
                  (**(code **)(_DAT_00f97aa0 + 0x7fc))(*(undefined1 *)(iVar4 + 0xe5));
                  (**(code **)(_DAT_00f97aa0 + 0x80c))(*(undefined1 *)(iVar4 + 0xe8));
                  (**(code **)(_DAT_00f97aa0 + 0x804))(*(undefined1 *)(iVar4 + 0x110));
                  (**(code **)(_DAT_00f97aa0 + 0x84c))(*(undefined1 *)(iVar4 + 0x111));
                  (**(code **)(_DAT_00f97aa0 + 0x854))(*(undefined1 *)(iVar4 + 0x112));
                  (**(code **)(_DAT_00f97aa0 + 0x85c))(*(undefined1 *)(iVar4 + 0x113));
                  (**(code **)(_DAT_00f97aa0 + 0x864))(*(undefined1 *)(iVar4 + 0x114));
                  (**(code **)(_DAT_00f97aa0 + 0x86c))(*(undefined1 *)(iVar4 + 0x115));
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x3c);
                  uVar10 = 0;
                  if (*(char *)(iVar4 + 0x110) != '\0') {
                    (*pcVar11)(1);
                    (**(code **)(_DAT_00f97aa0 + 0x874))(*(undefined1 *)(iVar4 + 0x116));
                    (**(code **)(_DAT_00f97aa0 + 0x87c))(*(undefined1 *)(iVar4 + 0x117));
                    (**(code **)(_DAT_00f97aa0 + 0x884))(*(undefined1 *)(iVar4 + 0x118));
                    (**(code **)(_DAT_00f97aa0 + 0x88c))(*(undefined1 *)(iVar4 + 0x119));
                    uVar10 = *(undefined1 *)(iVar4 + 0x11a);
                    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x894);
                  }
                  (*pcVar11)(uVar10);
                  FUN_00f2ca54(iVar4);
                }
                else if (cVar2 == '\x06') {
                  (**(code **)(_DAT_00f97aa0 + 0x218))(*(undefined1 *)(iVar4 + 0x6a));
                  (**(code **)(_DAT_00f97aa0 + 0x2a0))(0);
                  (**(code **)(_DAT_00f97aa0 + 0x2d8))(0);
                  (**(code **)(_DAT_00f97aa0 + 0x2c0))(0);
                  (**(code **)(_DAT_00f97aa0 + 0x2c8))(0);
                  FUN_00f2cc90(*(undefined1 *)(iVar4 + 0xe4),*(undefined1 *)(iVar4 + 0x44),
                               *(undefined1 *)(iVar4 + 0x115),*(undefined1 *)(iVar4 + 0x111),
                               *(undefined1 *)(iVar4 + 0x112),*(undefined1 *)(iVar4 + 0x113),
                               *(undefined1 *)(iVar4 + 0x114),*(undefined1 *)(iVar4 + 0x100));
                  (**(code **)(_DAT_00f97aa0 + 0xa18))(1);
                  (**(code **)(_DAT_00f97aa0 + 0x1b4))(0);
                  FUN_00f2ced8();
                }
              }
              if ((*(byte *)(iVar4 + 0x69) & 0x10) == 0) {
                switch(*(undefined1 *)(iVar4 + 0x40)) {
                case 0:
                case 3:
                case 5:
                  (**(code **)(_DAT_00f97aa0 + 0x230))(1);
                  (**(code **)(_DAT_00f97aa0 + 0x340))
                            (*(undefined2 *)(iVar4 + 0xb8),*(undefined2 *)(iVar4 + 0xba));
                  (**(code **)(_DAT_00f97aa0 + 0x338))
                            (*(undefined2 *)(iVar4 + 0xbc),*(undefined2 *)(iVar4 + 0xbe));
                  (**(code **)(_DAT_00f97aa0 + 0x308))
                            (*(undefined2 *)(iVar4 + 0xc4),*(undefined2 *)(iVar4 + 0xc6));
                  (**(code **)(_DAT_00f97aa0 + 800))
                            (*(undefined2 *)(iVar4 + 0xc4),*(undefined2 *)(iVar4 + 0xc6));
                  (**(code **)(_DAT_00f97aa0 + 0x310))
                            (*(undefined2 *)(iVar4 + 0xc0),*(undefined2 *)(iVar4 + 0xc2));
                  (**(code **)(_DAT_00f97aa0 + 0x328))
                            (*(undefined2 *)(iVar4 + 0xc0),*(undefined2 *)(iVar4 + 0xc2));
                  break;
                case 6:
                  (**(code **)(_DAT_00f97aa0 + 0x230))(1);
                }
              }
              cVar2 = *(char *)(iVar4 + 0x40);
              if (*(char *)(iVar4 + 0x16c) == '\x01') {
                if (cVar2 == '\x05') {
                  (**(code **)(_DAT_00f97aa0 + 0x4c))(*(undefined1 *)(iVar4 + 0x16e));
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x54);
LAB_00f2e2e0:
                  uVar10 = *(undefined1 *)(iVar4 + 0x16f);
                  goto LAB_00f2e2e4;
                }
                if (cVar2 == '\x06') {
                  (**(code **)(_DAT_00f97aa0 + 0xadc))(*(undefined1 *)(iVar4 + 0x16e));
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0xaec);
                  goto LAB_00f2e2e0;
                }
                (**(code **)(_DAT_00f97aa0 + 0x5c))(*(undefined1 *)(iVar4 + 0x16e));
                (**(code **)(_DAT_00f97aa0 + 100))(*(undefined1 *)(iVar4 + 0x16f));
                (**(code **)(_DAT_00f97aa0 + 0xb6c))(*(undefined1 *)(iVar4 + 0x170));
                thunk_FUN_00f2946c(10,*(undefined1 *)(iVar4 + 0x171));
                if ((*(byte *)(iVar4 + 0x69) & 0xef) != 1) {
                  thunk_FUN_00f2946c(9,*(undefined1 *)(iVar4 + 0x172));
                }
                if (*(char *)(iVar4 + 0x5c) == '\x01') {
                  (**(code **)(_DAT_00f97aa0 + 0x14))(local_60);
                  if (local_60[0] == '\x01') {
                    thunk_FUN_00f2946c(0xb,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0xc,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0xd,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0xe,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0xf,*(undefined1 *)(iVar4 + 0x173));
                    uVar6 = 0x10;
                  }
                  else {
                    if (local_60[0] != '\x02') goto LAB_00f2e55c;
                    thunk_FUN_00f2946c(0x21,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0x22,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0x23,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0x24,*(undefined1 *)(iVar4 + 0x173));
                    thunk_FUN_00f2946c(0x25,*(undefined1 *)(iVar4 + 0x173));
                    uVar6 = 0x26;
                  }
                  uVar10 = *(undefined1 *)(iVar4 + 0x173);
                  goto LAB_00f2e558;
                }
              }
              else {
                if (cVar2 == '\x05') {
                  (**(code **)(_DAT_00f97aa0 + 0x4c))(2);
                  uVar10 = 2;
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x54);
                }
                else {
                  if (cVar2 != '\x06') {
                    (**(code **)(_DAT_00f97aa0 + 0x5c))(3);
                    (**(code **)(_DAT_00f97aa0 + 100))(3);
                    (**(code **)(_DAT_00f97aa0 + 0xb6c))(3);
                    thunk_FUN_00f2946c(10,3);
                    if ((*(byte *)(iVar4 + 0x69) & 0xef) != 1) {
                      thunk_FUN_00f2946c(9,3);
                    }
                    if (*(char *)(iVar4 + 0x5c) != '\x01') goto LAB_00f2e55c;
                    (**(code **)(_DAT_00f97aa0 + 0x14))(local_60);
                    if (local_60[0] == '\x01') {
                      thunk_FUN_00f2946c(0xb,3);
                      thunk_FUN_00f2946c(0xc,3);
                      thunk_FUN_00f2946c(0xd,3);
                      thunk_FUN_00f2946c(0xe,3);
                      thunk_FUN_00f2946c(0xf,3);
                      uVar6 = 0x10;
                    }
                    else {
                      if (local_60[0] != '\x02') goto LAB_00f2e55c;
                      thunk_FUN_00f2946c(0x21,3);
                      thunk_FUN_00f2946c(0x22,3);
                      thunk_FUN_00f2946c(0x23,3);
                      thunk_FUN_00f2946c(0x24,3);
                      thunk_FUN_00f2946c(0x25,3);
                      uVar6 = 0x26;
                    }
                    uVar10 = 3;
LAB_00f2e558:
                    thunk_FUN_00f2946c(uVar6,uVar10);
                    goto LAB_00f2e55c;
                  }
                  (**(code **)(_DAT_00f97aa0 + 0xadc))(4);
                  uVar10 = 3;
                  pcVar11 = *(code **)(_DAT_00f97aa0 + 0xaec);
                }
LAB_00f2e2e4:
                (*pcVar11)(uVar10);
              }
LAB_00f2e55c:
              if (*(char *)(iVar4 + 0x138) == '\0') {
                (**(code **)(_DAT_00f97aa0 + 0x5d8))();
              }
              else {
                (**(code **)(_DAT_00f97aa0 + 0x5d8))(1);
                (**(code **)(_DAT_00f97aa0 + 0x5f0))
                          (*(undefined1 *)(iVar4 + 0x13c),*(undefined1 *)(iVar4 + 0x13d));
                (**(code **)(_DAT_00f97aa0 + 0x5f8))
                          (*(undefined1 *)(iVar4 + 0x13e),*(undefined1 *)(iVar4 + 0x13f));
                (**(code **)(_DAT_00f97aa0 + 0x600))
                          (*(undefined1 *)(iVar4 + 0x140),*(undefined1 *)(iVar4 + 0x141));
                if (*(char *)(iVar4 + 0x13b) == '\0') {
                  (**(code **)(_DAT_00f97aa0 + 0x608))(*(undefined2 *)(iVar4 + 0x144));
                  (**(code **)(_DAT_00f97aa0 + 0x610))(*(undefined2 *)(iVar4 + 0x146));
                  (**(code **)(_DAT_00f97aa0 + 0x618))(*(undefined2 *)(iVar4 + 0x148));
                  (**(code **)(_DAT_00f97aa0 + 0x620))(*(undefined2 *)(iVar4 + 0x14a));
                }
                else {
                  (**(code **)(_DAT_00f97aa0 + 0x698))();
                }
              }
              if (*(char *)(iVar4 + 0x139) == '\0') {
                (**(code **)(_DAT_00f97aa0 + 0x5e0))();
              }
              else {
                (**(code **)(_DAT_00f97aa0 + 0x5e0))(1);
                (**(code **)(_DAT_00f97aa0 + 0x628))
                          (*(undefined1 *)(iVar4 + 0x14c),*(undefined1 *)(iVar4 + 0x14d));
                (**(code **)(_DAT_00f97aa0 + 0x630))
                          (*(undefined1 *)(iVar4 + 0x14e),*(undefined1 *)(iVar4 + 0x14f));
                (**(code **)(_DAT_00f97aa0 + 0x638))
                          (*(undefined1 *)(iVar4 + 0x150),*(undefined1 *)(iVar4 + 0x151));
                if (*(char *)(iVar4 + 0x13b) == '\0') {
                  (**(code **)(_DAT_00f97aa0 + 0x640))(*(undefined2 *)(iVar4 + 0x154));
                  (**(code **)(_DAT_00f97aa0 + 0x648))(*(undefined2 *)(iVar4 + 0x156));
                  (**(code **)(_DAT_00f97aa0 + 0x650))(*(undefined2 *)(iVar4 + 0x158));
                  (**(code **)(_DAT_00f97aa0 + 0x658))(*(undefined2 *)(iVar4 + 0x15a));
                }
                else {
                  (**(code **)(_DAT_00f97aa0 + 0x69c))();
                }
              }
              if (*(char *)(iVar4 + 0x13a) == '\0') {
                (**(code **)(_DAT_00f97aa0 + 0x5e8))();
              }
              else {
                (**(code **)(_DAT_00f97aa0 + 0x5e8))(1);
                (**(code **)(_DAT_00f97aa0 + 0x660))
                          (*(undefined1 *)(iVar4 + 0x15c),*(undefined1 *)(iVar4 + 0x15d));
                (**(code **)(_DAT_00f97aa0 + 0x668))
                          (*(undefined1 *)(iVar4 + 0x15e),*(undefined1 *)(iVar4 + 0x15f));
                (**(code **)(_DAT_00f97aa0 + 0x670))
                          (*(undefined1 *)(iVar4 + 0x160),*(undefined1 *)(iVar4 + 0x161));
                if (*(char *)(iVar4 + 0x13b) == '\0') {
                  (**(code **)(_DAT_00f97aa0 + 0x678))(*(undefined2 *)(iVar4 + 0x164));
                  (**(code **)(_DAT_00f97aa0 + 0x680))(*(undefined2 *)(iVar4 + 0x166));
                  (**(code **)(_DAT_00f97aa0 + 0x688))(*(undefined2 *)(iVar4 + 0x168));
                  (**(code **)(_DAT_00f97aa0 + 0x690))(*(undefined2 *)(iVar4 + 0x16a));
                }
                else {
                  (**(code **)(_DAT_00f97aa0 + 0x6a0))();
                }
              }
              pcVar11 = *(code **)(_DAT_00f97aa0 + 0x4a0);
              if (*(char *)(iVar4 + 0x11c) == '\x01') {
                (*pcVar11)(1);
                (**(code **)(_DAT_00f97aa0 + 0x4b8))(*(undefined1 *)(iVar4 + 0x120));
                (**(code **)(_DAT_00f97aa0 + 0x4b0))(*(undefined1 *)(iVar4 + 0x121));
                (**(code **)(_DAT_00f97aa0 + 0x4a8))(*(undefined1 *)(iVar4 + 0x122));
                (**(code **)(_DAT_00f97aa0 + 0x4d0))(*(undefined1 *)(iVar4 + 0x123));
                (**(code **)(_DAT_00f97aa0 + 0x4c8))(*(undefined1 *)(iVar4 + 0x124));
                (**(code **)(_DAT_00f97aa0 + 0x4c0))(*(undefined1 *)(iVar4 + 0x125));
                (**(code **)(_DAT_00f97aa0 + 0x4e8))(*(undefined1 *)(iVar4 + 0x126));
                (**(code **)(_DAT_00f97aa0 + 0x4e0))(*(undefined1 *)(iVar4 + 0x127));
                (**(code **)(_DAT_00f97aa0 + 0x4d8))(*(undefined1 *)(iVar4 + 0x128));
                (**(code **)(_DAT_00f97aa0 + 0x500))(*(undefined1 *)(iVar4 + 0x129));
                (**(code **)(_DAT_00f97aa0 + 0x4f8))(*(undefined1 *)(iVar4 + 0x12a));
                (**(code **)(_DAT_00f97aa0 + 0x4f0))(*(undefined1 *)(iVar4 + 299));
                (**(code **)(_DAT_00f97aa0 + 0x518))(*(undefined1 *)(iVar4 + 300));
                (**(code **)(_DAT_00f97aa0 + 0x510))(*(undefined1 *)(iVar4 + 0x12d));
                (**(code **)(_DAT_00f97aa0 + 0x508))(*(undefined1 *)(iVar4 + 0x12e));
                (**(code **)(_DAT_00f97aa0 + 0x530))(*(undefined1 *)(iVar4 + 0x12f));
                (**(code **)(_DAT_00f97aa0 + 0x528))(*(undefined1 *)(iVar4 + 0x130));
                (**(code **)(_DAT_00f97aa0 + 0x520))(*(undefined1 *)(iVar4 + 0x131));
                (**(code **)(_DAT_00f97aa0 + 0x548))(*(undefined1 *)(iVar4 + 0x132));
                (**(code **)(_DAT_00f97aa0 + 0x540))(*(undefined1 *)(iVar4 + 0x133));
                (**(code **)(_DAT_00f97aa0 + 0x538))(*(undefined1 *)(iVar4 + 0x134));
                (**(code **)(_DAT_00f97aa0 + 0x560))(*(undefined1 *)(iVar4 + 0x135));
                (**(code **)(_DAT_00f97aa0 + 0x558))(*(undefined1 *)(iVar4 + 0x136));
                uVar10 = *(undefined1 *)(iVar4 + 0x137);
                pcVar11 = *(code **)(_DAT_00f97aa0 + 0x550);
              }
              else {
                uVar10 = 0;
              }
              (*pcVar11)(uVar10);
              (**(code **)(_DAT_00f97aa0 + 900))(0);
              if ((*(char *)(iVar4 + 0x178) != '\0') && (*(char *)(iVar4 + 0x40) != '\x06')) {
                (**(code **)(_DAT_00f97aa0 + 0xbac))(0);
              }
              (**(code **)(_DAT_00f97aa0 + 0x454))
                        (0xe0fff < (int)((uint)*(ushort *)(iVar4 + 0x52) *
                                        (uint)*(ushort *)(iVar4 + 0x4a)));
            }
            iVar3 = 0;
            goto LAB_00f2ea2c;
          }
        }
        iVar3 = 1;
      }
    }
  }
LAB_00f2ea2c:
  (**(code **)(_DAT_00f97aa0 + 0x3e4))(1);
  (**(code **)(_DAT_00f97aa0 + 0x3f0))(0);
  (**(code **)(_DAT_00f97aa0 + 0x3ec))(0);
  (**(code **)(_DAT_00f97aa0 + 1000))(0);
  if ((local_6c == 0) || ((*(byte *)(local_6c + 5) & 0xf) == 0)) {
    (**(code **)(_DAT_00f97aa0 + 0x394))(0,7,4);
    return iVar3;
  }
  switch(*(byte *)(local_6c + 5) & 0xf) {
  case 1:
    uVar6 = 0;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x2a8);
    goto LAB_00f2ebb4;
  default:
    goto switchD_00f2ea8c_caseD_2;
  case 3:
    goto switchD_00f2ea8c_caseD_3;
  case 4:
    uVar6 = 3;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    goto LAB_00f2eb04;
  case 5:
    uVar6 = 3;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    goto LAB_00f2eb1c;
  case 6:
    uVar6 = 1;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
LAB_00f2eb04:
    uVar8 = 4;
    goto LAB_00f2eb7c;
  case 7:
    uVar6 = 1;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
LAB_00f2eb1c:
    uVar8 = 4;
    goto LAB_00f2eba4;
  case 8:
    uVar6 = 1;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    break;
  case 9:
    uVar6 = 1;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    goto LAB_00f2eb9c;
  case 10:
    uVar6 = 2;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    break;
  case 0xb:
    uVar6 = 2;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    goto LAB_00f2eb9c;
  case 0xc:
    uVar6 = 5;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
    break;
  case 0xd:
    uVar6 = 5;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x394);
LAB_00f2eb9c:
    uVar8 = 3;
LAB_00f2eba4:
    (*pcVar11)(uVar6,7,uVar8);
switchD_00f2ea8c_caseD_3:
    uVar6 = 2;
    pcVar11 = *(code **)(_DAT_00f97aa0 + 0x398);
    goto LAB_00f2ebb4;
  }
  uVar8 = 3;
LAB_00f2eb7c:
  (*pcVar11)(uVar6,7,uVar8);
switchD_00f2ea8c_caseD_2:
  uVar6 = 1;
  pcVar11 = *(code **)(_DAT_00f97aa0 + 0x398);
LAB_00f2ebb4:
  (*pcVar11)(uVar6);
  FUN_00f19ce4("[TCON][%s:%d] set test pattern mode:%d.\n","panel_init",0xa81,
               *(byte *)(local_6c + 5) & 0xf);
  return iVar3;
}
