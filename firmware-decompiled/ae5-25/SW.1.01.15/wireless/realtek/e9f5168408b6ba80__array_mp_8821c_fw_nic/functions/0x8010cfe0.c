// 功能：复制输入偏移 8 起的 24 字节至 0x8020837c，比较两组启用位，按启用或停用路径更新计数、索引和延后标志。
// 名称：FUN_8010cfe0
// 地址：0x8010cfe0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cfe0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010cfe0(int param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;

  (*pcRam80207250)(0x8020837c,param_1 + 8,0x18);
  if (cRam80207eeb == '\0') {
    if (((bRam802044d8 & 1) == 0) || ((bRam8020837c & 1) == 0)) {
      if (((bRam802044d8 & 1) != 0) && ((bRam8020837c & 1) == 0)) {
        bRam80100fcf = bRam80100fcf & 0xfe;
        bRam80100fce = bRam80100fce & 0x8f;
        uRam802044db = uRam8020453a;
        bRam802044dc = bRam8020837c & 1;
        if ((bRam802044d8 & 0x1e) != 0) {
          (*pcRam802075e8)(2,bRam802044d8 >> 1 & 0xf);
          iVar3 = (*pcRam80207608)();
          if (iVar3 == 0) {
            (*pcRam802075f0)(6);
          }
        }
        FUN_8010b1c8(bRam80100fd2 & 0xf);
      }
    }
    else {
      bRam80100fcf = bRam80100fcf | 2;
      uRam80100fd0 = (undefined1)uRam80208390;
    }
  }
  if (cRam8020837e == '\x01') {
    uVar5 = *puRam8003e938;
    *pbRam8003e72c = bRam8020837d << 4 | *pbRam8003e72c & 0x8f;
    if ((bRam8020837c & 8) != 0) {
      if ((bRam8020837c & 0x10) == 0) {
        bVar6 = *pbRam8003e950;
        bVar2 = 0x20;
      }
      else {
        bVar6 = *pbRam8003e950;
        bVar2 = 0x30;
      }
      *pbRam8003e950 = bVar6 & 0x8f | bVar2;
      *puRam8003e954 = uRam80208384;
      *puRam8003e958 = uRam80208388;
      *puRam8003e95c = uRam8020838c;
      *puRam8003e960 = uRam80208390;
      bVar6 = *pbRam8003e964;
      iVar3 = (bRam8020837c >> 4 & 1) + 2;
LAB_8003d358:
      *pbRam8003e964 = (byte)(1 << iVar3) | bVar6;
    }
  }
  else if (cRam8020837e == '\0') {
    bVar6 = 0xff;
    uVar5 = *puRam8003e728;
    *pbRam8003e72c = *pbRam8003e72c & 0xf8 | bRam8020837d;
    if ((bRam8020837c & 8) != 0) {
      if ((bRam8020837c & 0x10) == 0) {
        bVar2 = 0x8f;
        bVar6 = *pbRam8003e950;
      }
      else {
        bVar2 = *pbRam8003e950 & 0x8f | 0x10;
      }
      *pbRam8003e950 = bVar2 & bVar6;
      *puRam8003e954 = uRam80208384;
      *puRam8003e958 = uRam80208388;
      *puRam8003e95c = uRam8020838c;
      *puRam8003e960 = uRam80208390;
      *pbRam8003e964 = (byte)(1 << (bRam8020837c >> 4 & 1)) | *pbRam8003e964;
    }
  }
  else {
    uVar5 = 0;
    if (cRam8020837e == '\x02') {
      uVar5 = *puRam8003e93c;
      *pbRam8003e968 = *pbRam8003e968 & 0xf8 | bRam8020837d;
      if ((bRam8020837c & 8) != 0) {
        if ((bRam8020837c & 0x10) == 0) {
          bVar6 = *pbRam8003e950;
          bVar2 = 0x40;
        }
        else {
          bVar6 = *pbRam8003e950;
          bVar2 = 0x50;
        }
        *pbRam8003e950 = bVar6 & 0x8f | bVar2;
        *puRam8003e954 = uRam80208384;
        *puRam8003e958 = uRam80208388;
        *puRam8003e95c = uRam8020838c;
        *puRam8003e960 = uRam80208390;
        bVar6 = *pbRam8003e964;
        iVar3 = (bRam8020837c >> 4 & 1) + 4;
        goto LAB_8003d358;
      }
    }
  }
  pcVar1 = pcRam8003e730;
  *pcRam8003e730 = *pcRam8003e338;
  *puRam8003e734 = 0;
  *puRam8003e738 = 0x20;
  *pcRam8003e73c = *pcVar1 * '\x10' + '\x01';
  if ((bRam8020837c & 1) != 0) {
    uVar4 = FUN_8010cab8(uVar5);
    FUN_8010c5a8();
    FUN_8010bffc(cRam8020837e,uVar4);
    if ((bRam8020837c & 2) == 0) {
      if ((bRam8020837c & 0x40) == 0) {
        if (cRam80208397 != '\x02') {
          cRam80208397 = cRam80204544;
          goto LAB_8003d46c;
        }
        FUN_80103268();
        iVar3 = FUN_8010c0a0();
        if (iVar3 == 1) {
          uVar4 = 1;
          uVar5 = uRam80204540;
        }
        else {
          uVar5 = 0;
          uVar4 = 0;
        }
      }
      else {
        if (cRam80208397 == '\x02') goto LAB_8003d46c;
        uVar4 = 0;
        uVar5 = 2;
      }
      (*pcRam80207428)(uVar5,uVar4,bRam8020837d);
    }
    else {
      if (cRam80208396 == '\0') {
        FUN_8010cecc(1);
      }
      uVar4 = 4;
      if ((bRam8020837c & 0x40) == 0) {
        iVar3 = FUN_8010c0a0(4);
        uVar4 = 1;
        if (iVar3 == 0) {
          uVar4 = 2;
        }
      }
      FUN_8010cecc(uVar4);
    }
LAB_8003d46c:
    *puRam8003e744 = 0x22;
    return 0;
  }
  FUN_8010bffc(cRam8020837e,0);
  if ((bRam8020837c & 2) != 0) {
    if (cRam80208396 == '\x04') {
      FUN_8010cecc(0);
      return 0;
    }
    return 0;
  }
  if (cRam80208397 == '\x02') {
    uVar4 = 4;
  }
  else {
    if (cRam80208397 != '\b') goto LAB_8003d4ca;
    uVar4 = 0xc;
  }
  (*pcRam80207428)(uVar4,1,bRam8020837d);
LAB_8003d4ca:
  FUN_80101594(bRam8020837d);
  (*pcRam80207428)(uRam80204540,1,bRam8020837d);
  FUN_8010bfb0();
  return 0;
}
