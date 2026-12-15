// 功能：检查信道参数并配置物理层信道，保留不支持信道与成功路径。
// 名称：FUN_80039f88
// 地址：0x80039f88
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109f88。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80039f88(uint *param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uStack_20;
  uint uStack_18;

  uVar6 = (uint)param_2;
  if ((uRam8003e370 & *param_1) != 0) {
    FUN_800364d4(0x8003f2c4,0x8003e06c);
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    bRam802084c0 = param_2;
    uVar4 = FUN_80039dc8(param_1,0,0x18,uRam8003e4d4);
    bVar1 = uVar4 != 0xffffffff;
    uStack_18 = 0;
    if ((char)param_1[0x9c] == '\0') {
      uStack_18 = FUN_80039dc8(param_1,0,0xb8,uRam8003e4d4);
      bVar1 = bVar1 && uStack_18 != 0xffffffff;
    }
    if (uVar6 < 0xf) {
      uStack_20 = uVar4 & uRam8003e638 | uVar6;
      (*pcRam802074d0)(0xc1c,0xf00,0);
      (*pcRam802074d0)(0x860,uRam8003e63c,0x96a);
      if ((char)param_1[0x9c] == '\0') {
        uStack_18 = uStack_18 | uRam8003e35c;
      }
      if (uVar6 == 0xe) {
        (*pcRam802074d0)(0xa24,0xffffffff,0xb81c);
        (*pcRam802074d0)(0xa28,0xffff,0);
        uVar5 = 0x3667;
      }
      else {
        (*pcRam802074d0)(0xa24,0xffffffff,uRam8003e640);
        (*pcRam802074d0)(0xa28,0xffff,0x8810);
        uVar5 = uRam8003e644;
      }
      (*pcRam802074d0)(0xaac,0xffffffff,uVar5);
LAB_8010a2ec:
      bVar2 = FUN_80039e60(param_1,0,0x18,uRam8003e4d4,uStack_20);
      bVar2 = bVar1 & bVar2;
      if ((char)param_1[0x9c] == '\0') {
        bVar3 = FUN_80039e60(param_1,0,0xb8,uRam8003e4d4,uStack_18);
        bVar2 = bVar2 & bVar3;
      }
      if (bVar2 != 0) {
        if ((uRam8003e370 & *param_1) != 0) {
          FUN_800364d4(0x8003f3e4,0x8003e06c,uVar6);
        }
        goto LAB_8010a380;
      }
      if ((uRam8003e370 & *param_1) != 0) {
        uVar5 = 0x8003f398;
        goto LAB_8010a34c;
      }
    }
    else {
      if (0x23 < uVar6) {
        uStack_20 = uVar4 & uRam8003e638 | uVar6;
        if (0x1c < (uVar6 - 0x24 & 0xff)) {
          if ((uVar6 - 100 & 0xff) < 0x29) {
            uVar4 = uRam8003e354;
          }
          else {
            if (uVar6 < 0x8d) {
              if ((uRam8003e370 & *param_1) != 0) {
                uVar5 = 0x8003f2e0;
                goto LAB_8010a34c;
              }
              goto LAB_8010a384;
            }
            uVar4 = uRam8003e358;
          }
          uStack_20 = uStack_20 | uVar4;
        }
        if ((uVar6 - 0x24 & 0xff) < 0x1d) {
          uVar5 = 1;
        }
        else if ((uVar6 - 100 & 0xff) < 0x2d) {
          uVar5 = 2;
        }
        else {
          if (uVar6 < 0x95) {
            if ((uRam8003e370 & *param_1) != 0) {
              uVar5 = 0x8003f310;
              goto LAB_8010a34c;
            }
            goto LAB_8010a384;
          }
          uVar5 = 3;
        }
        (*pcRam802074d0)(0xc1c,0xf00,uVar5);
        if ((uVar6 - 0x24 & 0xff) < 0xd) {
          uVar5 = 0x494;
        }
        else if ((uVar6 - 0x34 & 0xff) < 0xd) {
          uVar5 = 0x453;
        }
        else if ((uVar6 - 100 & 0xff) < 0x11) {
          uVar5 = 0x452;
        }
        else {
          if (0x3b < (uVar6 - 0x76 & 0xff)) {
            if ((uRam8003e370 & *param_1) != 0) {
              uVar5 = 0x8003f340;
              goto LAB_8010a34c;
            }
            goto LAB_8010a384;
          }
          uVar5 = 0x412;
        }
        (*pcRam802074d0)(0x860,uRam8003e63c,uVar5);
        if ((char)param_1[0x9c] == '\0') {
          if ((uVar6 - 0x39 & 0xff) < 0x13) {
            uStack_18 = uStack_18 & uRam8003e648;
          }
          else {
            uStack_18 = uStack_18 | uRam8003e35c;
          }
        }
        goto LAB_8010a2ec;
      }
      if ((uRam8003e370 & *param_1) != 0) {
        uVar5 = 0x8003f374;
LAB_8010a34c:
        FUN_800364d4(uVar5,0x8003e06c,uVar6);
      }
    }
LAB_8010a384:
    uVar5 = 0;
  }
  else {
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f19c,0x8003e06c);
    }
LAB_8010a380:
    uVar5 = 1;
  }
  return uVar5;
}
