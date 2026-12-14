// 功能：按请求码和长度处理分块传输，切换 0x200 字节缓冲区，填写应答字段后通过 0x8010502c 提交。
// 名称：FUN_80100ff4
// 地址：0x80100ff4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030ff4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_80100ff4(int param_1,uint param_2)

{
  undefined1 uVar1;
  uchar uVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int iVar4;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined4 uVar5;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  undefined3 extraout_var_16;
  undefined3 extraout_var_17;
  undefined3 extraout_var_18;
  undefined3 extraout_var_19;
  undefined3 extraout_var_20;
  undefined3 extraout_var_21;
  undefined3 extraout_var_22;
  undefined3 extraout_var_23;
  undefined3 extraout_var_24;
  undefined3 extraout_var_25;
  undefined3 extraout_var_26;
  undefined3 extraout_var_27;
  undefined3 extraout_var_28;
  undefined3 extraout_var_29;
  undefined3 extraout_var_30;
  undefined3 extraout_var_31;
  uint *puVar6;
  undefined3 extraout_var_32;
  undefined3 extraout_var_33;
  undefined3 extraout_var_34;
  undefined3 extraout_var_35;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 auStack_150 [3];
  undefined1 uStack_14d;
  uint auStack_128 [64];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  FUN_80102b0c(auStack_150,0x800370c0,0x28);
  FUN_80102af8(auStack_128,0,0x100);
  uStack_28 = 0x80207cb8;
  if (cRam802088a4 != '\0') {
    if (uRam802088ac == 0) {
      uVar2 = FUN_80100db8();
      uStack_24 = CONCAT31(extraout_var_34,uVar2);
      uVar5 = FUN_80100de0(0x802088b0,uStack_24);
      FUN_80100dd8(uVar5,*(int *)(uStack_28 + 0xbf4) << 9);
      FUN_80100ddc(uVar5,1);
      FUN_8010502c(uStack_24,0xd,0);
      *(undefined1 *)(uStack_28 + 0xbec) = 0;
      *(undefined4 *)(uStack_28 + 0xbf0) = 0;
      *(undefined4 *)(uStack_28 + 0xbf4) = 0;
      return;
    }
    (*pcRam80207588)();
    (*pcRam80207584)(2);
    uStack_24 = param_2 & 0xffff;
    iVar3 = *(int *)(uStack_28 + 0xbf0);
    uStack_28 = 0;
    while (uStack_24 != 0) {
      if (uStack_24 < 0x100) {
        (*pcRam802075a0)(iVar3,uStack_24,param_1 + uStack_28);
        uVar9 = uStack_24;
        uStack_24 = 0;
        iVar3 = iVar3 + uVar9;
      }
      else {
        (*pcRam802075a0)(iVar3,0x100,param_1 + uStack_28);
        uStack_24 = uStack_24 - 0x100 & 0xffff;
        uStack_28 = uStack_28 + 0x100 & 0xffff;
        iVar3 = iVar3 + 0x100;
      }
    }
    uRam802088a8 = param_2 + uRam802088a8;
    uRam802088ac = uRam802088ac + -1;
    if (uRam802088ac == 0) {
      uVar2 = FUN_80100db8();
      uStack_28 = CONCAT31(extraout_var_35,uVar2);
      uVar5 = FUN_80100de0(0x802088b0,uStack_28);
      FUN_80100dd8(uVar5,0);
      FUN_80100ddc(uVar5,0);
      FUN_8010502c(uStack_28,0xd,0);
      cRam802088a4 = (undefined1)uStack_24;
      uRam802088a8 = uStack_24;
      uRam802088ac = uStack_24;
      return;
    }
    return;
  }
  iVar3 = FUN_80100cc4(param_1,param_2);
  if ((iVar3 == 0) || (iVar3 = FUN_80100d0c(param_1,param_2), iVar3 == 0)) {
LAB_8003149a:
    uVar2 = FUN_80100db8();
    uStack_28 = CONCAT31(extraout_var_10,uVar2);
    uVar5 = FUN_80100de0(param_1,uStack_28);
    uVar9 = 0;
LAB_800314ae:
    FUN_80100dd8(uVar5,uVar9);
LAB_800314b4:
    uVar7 = 1;
  }
  else {
    bVar11 = *(byte *)(param_1 + 0xf);
    if (bVar11 == 0x2a) {
      uStack_28 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0x16),*(undefined1 *)(param_1 + 0x17));
      if ((uStack_28 << 9 == *(int *)(param_1 + 8)) && (*(char *)(param_1 + 0xc) == '\0')) {
        uVar9 = (uint)*(byte *)(param_1 + 0x12) * 0x10000 + (uint)*(byte *)(param_1 + 0x14) +
                (uint)*(byte *)(param_1 + 0x13) * 0x100;
        iVar3 = uVar9 + 0x180;
        uStack_1c = iVar3 * 0x200;
        if (uStack_1c + *(int *)(param_1 + 8) <= uRam80100fd8) {
          uVar9 = uVar9 & 7;
          if (uVar9 == 0) {
            FUN_80100e24(uStack_28,uStack_1c);
          }
          else {
            uStack_20 = (iVar3 - uVar9) * 0x200;
            uStack_24 = 0;
            do {
              FUN_80102af8(auStack_128,0,0x100);
              (*pcRam802075a4)(uStack_24 + uStack_20,0x100,auStack_128);
              puVar6 = auStack_128;
              puVar8 = (undefined1 *)(uStack_24 + iRam800372e0);
              do {
                uVar10 = *puVar6;
                puVar6 = (uint *)((int)puVar6 + 1);
                *puVar8 = (char)uVar10;
                puVar8 = puVar8 + 1;
              } while (puVar6 != &uStack_28);
              uStack_24 = uStack_24 + 0x100;
            } while (uStack_24 != 0x1000);
            FUN_80100e24(uVar9 + uStack_28,uStack_20);
            (*pcRam80207588)();
            (*pcRam80207584)(2);
            uVar10 = 0;
            uStack_24 = uVar9 << 9;
            do {
              FUN_80102af8(auStack_128,0,0x100);
              puVar6 = auStack_128;
              puVar8 = (undefined1 *)(uVar10 + iRam800372e0);
              do {
                uVar1 = *puVar8;
                puVar8 = puVar8 + 1;
                *(undefined1 *)puVar6 = uVar1;
                puVar6 = (uint *)((int)puVar6 + 1);
              } while (puVar6 != &uStack_28);
              (*pcRam802075a0)(uVar10 + uStack_20,0x100,auStack_128);
              uVar10 = uVar10 + 0x100;
            } while (uVar10 < uStack_24);
          }
          uRam802088a8 = uStack_1c;
          uRam802088ac = uStack_28;
          cRam802088a4 = 1;
          FUN_80102af8(0x802088b0,0,0x20);
          FUN_80102b0c(0x802088b0,param_1,0x20);
          return;
        }
      }
      goto LAB_800315ae;
    }
    if (0x2a < bVar11) {
      if (bVar11 == 0x51) {
        uVar2 = FUN_80100db8();
        FUN_80102af8(CONCAT31(extraout_var_19,uVar2) * 0x200 + -0x7fdf7b64,0,0x200);
        uStack_20 = *(undefined4 *)(param_1 + 8);
        FUN_8010502c(CONCAT31(extraout_var_19,uVar2),0,0);
        uVar2 = FUN_80100db8();
        uStack_24 = CONCAT31(extraout_var_20,uVar2);
        uVar5 = FUN_80100de0(param_1,uStack_24);
        FUN_80100dd8(uVar5,uStack_20);
        FUN_80100ddc(uVar5,1);
        FUN_8010502c(uStack_24,0xd,0);
        *(undefined1 *)(uStack_28 + 0xc1a) = 1;
        return;
      }
      if (bVar11 < 0x52) {
        if (bVar11 != 0x43) {
          if (bVar11 < 0x44) {
            if (bVar11 == 0x35) goto LAB_8003149a;
          }
          else {
            if (bVar11 == 0x46) goto LAB_8003172a;
            if (bVar11 == 0x4a) {
              uVar2 = FUN_80100db8();
              FUN_80102af8(CONCAT31(extraout_var_17,uVar2) * 0x200 + -0x7fdf7b64,0,0x200);
              FUN_8010502c(CONCAT31(extraout_var_17,uVar2),0,0);
              uVar2 = FUN_80100db8();
              uStack_28 = CONCAT31(extraout_var_18,uVar2);
              uVar5 = FUN_80100de0(param_1,uStack_28);
              FUN_80100dd8(uVar5,*(undefined4 *)(param_1 + 8));
              FUN_80100ddc(uVar5,1);
              uVar9 = uStack_28;
              goto LAB_800316b6;
            }
          }
LAB_800315ae:
          uVar2 = FUN_80100db8();
          uStack_28 = CONCAT31(extraout_var_13,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_28);
          uVar9 = *(uint *)(param_1 + 8);
          goto LAB_800314ae;
        }
LAB_8003172a:
        uVar2 = FUN_80100db8();
        uStack_24 = CONCAT31(extraout_var_21,uVar2);
        iVar3 = uStack_24 * 0x200;
        FUN_80102af8(iVar3 + -0x7fdf7b64,0,0x200);
        uStack_28 = *(uint *)(param_1 + 8);
        if (((bRam802088d0 & 2) == 0) && (cRam802088d3 != '\x01')) {
LAB_80031870:
          uVar9 = 0;
          goto LAB_80031c42;
        }
        if (*(char *)(param_1 + 0xf) == 'C') {
          *(undefined1 *)(iVar3 + -0x7fdf7b63) = 0x12;
          *(undefined1 *)(iVar3 + -0x7fdf7b62) = 1;
          *(undefined1 *)(iVar3 + -0x7fdf7b61) = 1;
          *(undefined1 *)(iVar3 + -0x7fdf7b5e) = 1;
          *(undefined1 *)(iVar3 + -0x7fdf7b5f) = 0x14;
          *(undefined1 *)(iVar3 + -0x7fdf7b57) = 0x14;
          *(undefined1 *)(iVar3 + -0x7fdf7b56) = 0xaa;
          *(undefined1 *)(iVar3 + -0x7fdf7b52) = 0;
          *(undefined1 *)(iVar3 + -0x7fdf7b51) = 0;
          if ((*(char *)(param_1 + 0x18) == '@') || (*(char *)(param_1 + 0x11) == '\x01')) {
            *(undefined1 *)(iVar3 + -0x7fdf7b63) = 10;
          }
          else if (*(char *)(param_1 + 0x10) == '\x02') {
            *(undefined1 *)(iVar3 + -0x7fdf7b59) = 2;
          }
          if (uStack_28 < 0x15) {
            uVar9 = uStack_28 & 0xffff;
          }
          else {
            uVar9 = 0x14;
          }
          FUN_8010502c(uStack_24,uVar9,0);
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var_22,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_24);
          if (uStack_28 < 0x14) {
LAB_8003186a:
            uVar9 = 0;
          }
          else {
            uVar9 = uStack_28 - 0x14;
          }
        }
        else if (*(char *)(param_1 + 0xf) == 'F') {
          if (uStack_28 < 8) goto LAB_80031870;
          *(undefined1 *)(iVar3 + -0x7fdf7b61) = 4;
          *(undefined1 *)(iVar3 + -0x7fdf7b5d) = 8;
          FUN_8010502c(uStack_24,8,0);
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var_23,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_24);
          uVar9 = uStack_28 - 8;
        }
        else {
          *(undefined1 *)(iVar3 + -0x7fdf7b63) = 0x2e;
          *(undefined1 *)(iVar3 + -0x7fdf7b62) = 1;
          *(undefined1 *)(iVar3 + -0x7fdf7b61) = 1;
          *(undefined1 *)(iVar3 + -0x7fdf7b5e) = 1;
          *(undefined1 *)(iVar3 + -0x7fdf7b5d) = 2;
          *(undefined1 *)(iVar3 + -0x7fdf7b4d) = 0x10;
          uVar5 = uRam800372f4;
          *(undefined1 *)(iVar3 + -0x7fdf7b5f) = 4;
          *(undefined4 *)(iVar3 + -0x7fdf7b4c) = uVar5;
          *(undefined4 *)(iVar3 + -0x7fdf7b48) = uRam80037288;
          FUN_8010502c(uStack_24,0x20,0);
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var_24,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_24);
          if (uStack_28 < 0x20) goto LAB_8003186a;
          uVar9 = uStack_28 - 0x20;
        }
LAB_80031662:
        FUN_80100dd8(uVar5,uVar9);
LAB_80031668:
        uVar7 = 0;
      }
      else {
        if (bVar11 == 0x5a) {
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var_05,uVar2);
          uStack_1c = uStack_24 * 0x200 + 0x8020849c;
          FUN_80102af8(uStack_1c,0,0x200);
          uStack_20 = *(uint *)(param_1 + 8);
          if ((((*(byte *)(uStack_28 + 0xc18) & 2) == 0) && (*(char *)(uStack_28 + 0xc1b) != '\x01')
              ) || (uVar9 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0x16),
                                           *(undefined1 *)(param_1 + 0x17)), uVar9 == 0)) {
            FUN_8010502c(uStack_24,0,0);
            uVar2 = FUN_80100db8();
            uStack_28 = CONCAT31(extraout_var_07,uVar2);
            uVar5 = FUN_80100de0(param_1,uStack_28);
            uVar9 = uStack_20;
            goto LAB_800314ae;
          }
          uVar2 = FUN_80100db8();
          uStack_28 = CONCAT31(extraout_var_06,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_28);
          if (0x28 < uVar9) {
            FUN_8010502c(uStack_24,0,0);
LAB_8003199a:
            FUN_80100dd8(uVar5,uVar9);
            goto LAB_800314b4;
          }
          if ((cRam802088a5 == '\0') && (iVar3 = FUN_80100aac(&bRam802088d0), iVar3 != 1)) {
            uStack_14d = 0x80;
          }
          else if ((bRam802088d0 & 2) == 0) {
            uStack_14d = 0x80;
          }
          else if ((bRam802088d0 & 4) == 0) {
            uStack_14d = 0x80;
          }
          else {
            uStack_14d = 0;
          }
          FUN_80102b0c(uStack_1c,auStack_150,0x28);
          FUN_8010502c(uStack_24,uVar9,0);
          if (uStack_20 < uVar9) {
            iVar3 = 0;
          }
          else {
            iVar3 = uStack_20 - uVar9;
          }
          FUN_80100dd8(uVar5,iVar3);
          goto LAB_800311f4;
        }
        if (bVar11 < 0x5b) {
          if (bVar11 != 0x52) goto LAB_800315ae;
          goto LAB_8003172a;
        }
        if (bVar11 != 0xa4) {
          bVar11 = bVar11 ^ 0xa8;
          goto LAB_800310d6;
        }
        uVar2 = FUN_80100db8();
        uStack_24 = CONCAT31(extraout_var_32,uVar2);
        iVar3 = uStack_24 * 0x200;
        FUN_80102af8(iVar3 + -0x7fdf7b64,0,0x200);
        uStack_28 = *(uint *)(param_1 + 8);
        *(undefined1 *)(iVar3 + -0x7fdf7b63) = 6;
        *(undefined1 *)(iVar3 + -0x7fdf7b60) = 0x25;
        *(undefined1 *)(iVar3 + -0x7fdf7b5f) = 0xff;
        *(undefined1 *)(iVar3 + -0x7fdf7b5e) = 1;
        uVar9 = uStack_28 & 0xffff;
LAB_80031c42:
        FUN_8010502c(uStack_24,uVar9,0);
        uVar2 = FUN_80100db8();
        uStack_24 = CONCAT31(extraout_var_33,uVar2);
        uVar5 = FUN_80100de0(param_1,uStack_24);
        FUN_80100dd8(uVar5,uStack_28);
LAB_80031116:
        uVar7 = 1;
      }
      FUN_80100ddc(uVar5,uVar7);
      uVar9 = uStack_24;
      goto LAB_800311fc;
    }
    if (bVar11 == 0x1b) {
      uVar2 = FUN_80100db8();
      uStack_28 = CONCAT31(extraout_var_25,uVar2);
      uVar5 = FUN_80100de0(param_1,uStack_28);
      FUN_80100dd8(uVar5,0);
      FUN_80100ddc(uVar5,0);
      FUN_8010502c(uStack_28,0xd,0);
      FUN_80104efc();
      return;
    }
    if (bVar11 < 0x1c) {
      if (bVar11 == 3) {
        uVar2 = FUN_80100db8();
        uStack_20 = CONCAT31(extraout_var_00,uVar2);
        iVar3 = uStack_20 * 0x200;
        FUN_80102af8((undefined1 *)(iVar3 + -0x7fdf7b64),0,0x200);
        uStack_24 = *(uint *)(param_1 + 8);
        if (uStack_24 < 8) {
          FUN_8010502c(uStack_20,0,0);
          uVar2 = FUN_80100db8();
          uStack_28 = CONCAT31(extraout_var_02,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_28);
          uVar9 = uStack_24;
          goto LAB_800314ae;
        }
        *(undefined1 *)(iVar3 + -0x7fdf7b64) = 0x70;
        *(char *)(iVar3 + -0x7fdf7b5d) = (char)uStack_24 + -8;
        if (*(char *)(uStack_28 + 0xc1a) == '\x01') {
          *(undefined1 *)(iVar3 + -0x7fdf7b62) = 5;
          *(undefined1 *)(iVar3 + -0x7fdf7b58) = 0x20;
          *(undefined1 *)(iVar3 + -0x7fdf7b57) = 0;
          FUN_8010502c(uStack_20,uStack_24 & 0xffff,0);
          uRam802088d2 = 0;
        }
        else {
          if (bRam802088d1 == '\x01') {
            *(undefined1 *)(iVar3 + -0x7fdf7b62) = 2;
            *(undefined1 *)(iVar3 + -0x7fdf7b58) = 0x3a;
            *(undefined1 *)(iVar3 + -0x7fdf7b57) = 0;
          }
          else if (bRam802088d1 == '\x02') {
            *(undefined1 *)(iVar3 + -0x7fdf7b62) = 6;
            *(undefined1 *)(iVar3 + -0x7fdf7b58) = 0x28;
            *(undefined1 *)(iVar3 + -0x7fdf7b57) = 0;
          }
          else {
            *(undefined1 *)(iVar3 + -0x7fdf7b62) = 5;
            *(undefined1 *)(iVar3 + -0x7fdf7b58) = 0x20;
            *(undefined1 *)(iVar3 + -0x7fdf7b57) = 0;
          }
          FUN_8010502c(uStack_20,uStack_24 & 0xffff,0);
        }
        uVar2 = FUN_80100db8();
        uStack_28 = CONCAT31(extraout_var_01,uVar2);
        uVar5 = FUN_80100de0(param_1,uStack_28);
LAB_800311ea:
        iVar3 = 0;
      }
      else {
        if (bVar11 < 4) {
          if (bVar11 != 0) goto LAB_800315ae;
          uStack_28 = *(uint *)(param_1 + 8);
          if (0x12 < uStack_28) {
            uVar2 = FUN_80100db8();
            uStack_24 = CONCAT31(extraout_var_14,uVar2);
            uVar5 = FUN_80100de0(param_1,uStack_24);
            FUN_80100dd8(uVar5,uStack_28);
            FUN_80100ddc(uVar5,1);
            uVar9 = uStack_24;
LAB_800316b6:
            FUN_8010502c(uVar9,0xd,0);
            uRam802088d2 = 1;
            return;
          }
          if (((bRam802088d0 & 2) == 0) && (cRam802088d3 == '\0')) {
            uVar2 = FUN_80100db8();
            uStack_24 = CONCAT31(extraout_var_15,uVar2);
            uVar5 = FUN_80100de0(param_1,uStack_24);
            FUN_80100dd8(uVar5,uStack_28);
            FUN_80100ddc(uVar5,1);
            FUN_8010502c(uStack_24,0xd,0);
            bRam802088d1 = bRam802088d1 + 1;
            if (bRam802088d1 < 3) {
              return;
            }
            cRam802088d3 = 1;
            return;
          }
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var_16,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_24);
          uVar9 = uStack_28;
          goto LAB_80031662;
        }
        if (bVar11 == 0x12) {
          uStack_28 = *(uint *)(param_1 + 8);
          uStack_20 = FUN_80100f28();
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_24);
          if (uStack_28 < 0x24) {
            iVar3 = 0;
          }
          else {
            iVar3 = uStack_28 - 0x24;
          }
          FUN_80100dd8(uVar5,iVar3);
          if (uStack_20 != 1) goto LAB_80031116;
          goto LAB_80031668;
        }
        if (bVar11 != 0x1a) goto LAB_800315ae;
        uVar2 = FUN_80100db8();
        uStack_28 = CONCAT31(extraout_var_03,uVar2);
        iVar3 = uStack_28 * 0x200;
        puVar8 = (undefined1 *)(iVar3 + -0x7fdf7b64);
        FUN_80102af8(puVar8,0,0x200);
        if (((bRam802088d0 & 2) == 0) && (cRam802088d3 != '\x01')) {
          uVar9 = uStack_28;
          goto LAB_80031492;
        }
        *puVar8 = 3;
        if ((((cRam802088a5 == '\0') && (iVar4 = FUN_80100aac(&bRam802088d0), iVar4 != 1)) ||
            ((bRam802088d0 & 2) == 0)) || ((bRam802088d0 & 4) == 0)) {
          uVar1 = 0x80;
        }
        else {
          uVar1 = 0;
        }
        *(undefined1 *)(iVar3 + -0x7fdf7b62) = uVar1;
        FUN_8010502c(uStack_28,4,0);
        uVar2 = FUN_80100db8();
        uStack_28 = CONCAT31(extraout_var_04,uVar2);
        uVar5 = FUN_80100de0(param_1,uStack_28);
        if (*(uint *)(param_1 + 8) < 4) goto LAB_800311ea;
        iVar3 = *(uint *)(param_1 + 8) - 4;
      }
    }
    else {
      if (bVar11 == 0x23) {
        uVar2 = FUN_80100db8();
        uStack_24 = CONCAT31(extraout_var_08,uVar2);
        iVar3 = uStack_24 * 0x200;
        FUN_80102af8(iVar3 + -0x7fdf7b64,0,0x200);
        if (((*(byte *)(uStack_28 + 0xc18) & 2) == 0) && (*(char *)(uStack_28 + 0xc1b) != '\x01')) {
          uVar9 = uStack_24;
LAB_80031492:
          FUN_8010502c(uVar9,0,0);
          goto LAB_8003149a;
        }
        *(undefined1 *)(iVar3 + -0x7fdf7b61) = 8;
        if (uRam800372e4 < uRam80100fd8) {
          uVar9 = iRam800372e8 + uRam80100fd8;
          if ((uVar9 & 0x1ff) == 0) {
            *(undefined1 *)(iVar3 + -0x7fdf7b60) = 0;
            uVar9 = uVar9 >> 9;
          }
          else {
            *(undefined1 *)(iVar3 + -0x7fdf7b60) = 0;
            uVar9 = (uVar9 >> 9) + 1;
          }
          *(byte *)(iVar3 + -0x7fdf7b5f) =
               (byte)((uint)uRam800372ec >> 0x10) & (byte)(uVar9 >> 0x10);
          *(char *)(iVar3 + -0x7fdf7b5e) = (char)(uVar9 >> 8);
        }
        else {
          uVar9 = 0;
          *(undefined1 *)(iVar3 + -0x7fdf7b60) = 0;
          *(undefined1 *)(iVar3 + -0x7fdf7b5f) = 0;
          *(undefined1 *)(iVar3 + -0x7fdf7b5e) = 0;
        }
        *(char *)(iVar3 + -0x7fdf7b5d) = (char)uVar9;
        *(undefined1 *)(iVar3 + -0x7fdf7b5c) = 2;
        *(undefined1 *)(iVar3 + -0x7fdf7b5b) = 0;
        *(undefined1 *)(iVar3 + -0x7fdf7b5a) = 2;
        *(undefined1 *)(iVar3 + -0x7fdf7b59) = 0;
        FUN_8010502c(uStack_24,0xc,0);
      }
      else {
        if (0x23 < bVar11) {
          if (bVar11 == 0x25) {
            uVar2 = FUN_80100db8();
            uStack_28 = CONCAT31(extraout_var_11,uVar2);
            iVar3 = uStack_28 * 0x200;
            puVar8 = (undefined1 *)(iVar3 + -0x7fdf7b64);
            FUN_80102af8(puVar8,0,0x200);
            if (((bRam802088d0 & 2) == 0) && (cRam802088d3 != '\x01')) {
              uVar9 = 0;
            }
            else {
              if ((((*(byte *)(param_1 + 0x16) & 1) == 0) && (*(char *)(param_1 + 0x11) == '\0')) &&
                 (7 < *(uint *)(param_1 + 8))) {
                if (uRam800372f0 < uRam80100fd8) {
                  uVar9 = iRam800372e8 + uRam80100fd8;
                  if ((uVar9 & 0x1ff) == 0) {
                    if (uVar9 < 0x200) {
                      *puVar8 = 0;
                      *(undefined1 *)(iVar3 + -0x7fdf7b63) = 0;
                      *(undefined1 *)(iVar3 + -0x7fdf7b62) = 0;
                      *(undefined1 *)(iVar3 + -0x7fdf7b61) = 0;
                      goto LAB_80031570;
                    }
                    *puVar8 = 0;
                    uVar9 = (uVar9 >> 9) - 1;
                  }
                  else {
                    *puVar8 = 0;
                    uVar9 = uVar9 >> 9;
                  }
                  uVar5 = uRam800372ec;
                  *(char *)(iVar3 + -0x7fdf7b61) = (char)uVar9;
                  *(byte *)(iVar3 + -0x7fdf7b63) =
                       (byte)((uint)uVar5 >> 0x10) & (byte)(uVar9 >> 0x10);
                  *(char *)(iVar3 + -0x7fdf7b62) = (char)(uVar9 >> 8);
                }
                else {
                  *puVar8 = 0;
                  *(undefined1 *)(iVar3 + -0x7fdf7b63) = 0;
                  *(undefined1 *)(iVar3 + -0x7fdf7b62) = 0;
                  *(undefined1 *)(iVar3 + -0x7fdf7b61) = 0;
                }
LAB_80031570:
                *(undefined1 *)(iVar3 + -0x7fdf7b5e) = 2;
                *(undefined1 *)(iVar3 + -0x7fdf7b60) = 0;
                *(undefined1 *)(iVar3 + -0x7fdf7b5f) = 0;
                *(undefined1 *)(iVar3 + -0x7fdf7b5d) = 0;
                FUN_8010502c(uStack_28,8,0);
                uVar2 = FUN_80100db8();
                uStack_28 = CONCAT31(extraout_var_12,uVar2);
                uVar5 = FUN_80100de0(param_1,uStack_28);
                iVar3 = *(int *)(param_1 + 8) + -8;
                goto LAB_800311ee;
              }
              uVar9 = uStack_28;
            }
            FUN_8010502c(uVar9,0,0);
            goto LAB_800315ae;
          }
          bVar11 = bVar11 ^ 0x28;
LAB_800310d6:
          if (bVar11 != 0) goto LAB_800315ae;
          uVar9 = *(uint *)(param_1 + 8);
          uStack_24 = uRam80100fd8;
          uStack_28 = ((uint)*(byte *)(param_1 + 0x12) * 0x10000 + (uint)*(byte *)(param_1 + 0x14) +
                       (uint)*(byte *)(param_1 + 0x13) * 0x100 + 0x180) * 0x200;
          while (0x200 < uVar9) {
            uStack_1c = uStack_28 + 0x200;
            if (uStack_24 < uStack_1c) {
              if (uStack_24 <= uStack_28) goto LAB_8003198a;
              uVar2 = FUN_80100db8();
              uStack_1c = CONCAT31(extraout_var_30,uVar2);
              uStack_20 = uStack_1c * 0x200 + 0x8020849c;
              FUN_80102af8(uStack_20,0,0x200);
              uStack_18 = uStack_24 - uStack_28;
              (*pcRam802075a4)(uStack_28,uStack_18,uStack_20);
              iVar3 = FUN_8010502c(uStack_1c,uStack_18 & 0xffff,1);
              if (iVar3 == 0) goto LAB_80031a62;
              uVar9 = (uStack_28 + uVar9) - uStack_24;
              goto LAB_80031a5c;
            }
            uVar2 = FUN_80100db8();
            uStack_18 = CONCAT31(extraout_var_29,uVar2);
            uStack_20 = uStack_18 * 0x200 + 0x8020849c;
            FUN_80102af8(uStack_20,0,0x200);
            (*pcRam802075a4)(uStack_28,0x200,uStack_20);
            iVar3 = FUN_8010502c(uStack_18,0x200,1);
            if (iVar3 == 0) goto LAB_80031a62;
            uVar9 = uVar9 - 0x200;
            if (uVar9 == 0) goto LAB_80031a68;
            uStack_28 = uStack_1c;
          }
          uStack_1c = uStack_28 + uVar9;
          if (uStack_24 < uStack_1c) {
            if (uStack_24 <= uStack_28) {
LAB_8003198a:
              uVar2 = FUN_80100db8();
              uStack_28 = CONCAT31(extraout_var_28,uVar2);
              uVar5 = FUN_80100de0(param_1,uStack_28);
              goto LAB_8003199a;
            }
            uVar2 = FUN_80100db8();
            uStack_18 = CONCAT31(extraout_var_27,uVar2);
            uStack_20 = uStack_18 * 0x200 + 0x8020849c;
            FUN_80102af8(uStack_20,0,0x200);
            uStack_14 = uStack_24 - uStack_28;
            (*pcRam802075a4)(uStack_28,uStack_14,uStack_20);
            iVar3 = FUN_8010502c(uStack_18,uStack_14 & 0xffff,1);
            if (iVar3 == 0) goto LAB_80031a62;
            uVar9 = uStack_1c - uStack_24;
LAB_80031a5c:
            uStack_28 = 1;
          }
          else {
            uVar2 = FUN_80100db8();
            uStack_20 = CONCAT31(extraout_var_26,uVar2);
            uStack_24 = uStack_20 * 0x200 + 0x8020849c;
            FUN_80102af8(uStack_24,0,0x200);
            (*pcRam802075a4)(uStack_28,uVar9,uStack_24);
            iVar3 = FUN_8010502c(uStack_20,uVar9 & 0xffff,1);
            if (iVar3 == 0) {
LAB_80031a62:
              uStack_28 = 0;
            }
            else {
LAB_80031a68:
              uVar9 = 0;
              uStack_28 = 1;
            }
          }
          uVar2 = FUN_80100db8();
          uStack_24 = CONCAT31(extraout_var_31,uVar2);
          uVar5 = FUN_80100de0(param_1,uStack_24);
          if (uStack_28 != 0) {
            FUN_80100dd8(uVar5,uVar9);
            goto LAB_80031668;
          }
          FUN_80100dd8(uVar5,0);
          goto LAB_80031116;
        }
        if (bVar11 != 0x1e) goto LAB_800315ae;
      }
      uVar2 = FUN_80100db8();
      uStack_28 = CONCAT31(extraout_var_09,uVar2);
      uVar5 = FUN_80100de0(param_1,uStack_28);
      iVar3 = *(int *)(param_1 + 8);
    }
LAB_800311ee:
    FUN_80100dd8(uVar5,iVar3);
LAB_800311f4:
    uVar7 = 0;
  }
  FUN_80100ddc(uVar5,uVar7);
  uVar9 = uStack_28;
LAB_800311fc:
  FUN_8010502c(uVar9,0xd,0);
  return;
}
